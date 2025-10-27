#include <iostream>
using namespace std;

// -------------------------
// Trie Node Class
// -------------------------
class TrieNode {
public:
    char data;
    TrieNode* children[26]; // For 26 capital letters A-Z
    bool isTerminal;        // True if this node marks the end of a word

    TrieNode(char ch) {
        data = ch;
        for (int i = 0; i < 26; i++) {
            children[i] = NULL; // Initialize all children as NULL
        }
        isTerminal = false; // By default, node is not terminal
    }
};

// -------------------------
// Trie Class
// -------------------------
class Trie {
public:
    TrieNode* root;

    Trie() {
        root = new TrieNode('\0'); // Root node with dummy character
    }

    // -------------------------
    // Insert Helper Function
    // -------------------------
    void insertUtil(TrieNode* root, string word) {
        // Base case: All characters inserted
        if (word.length() == 0) {
            root->isTerminal = true; // Mark last node as terminal
            return;
        }

        int index = word[0] - 'A'; // Map character to index
        TrieNode* child;

        // If child node already exists
        if (root->children[index] != NULL) {
            child = root->children[index];
        } else {
            // Create new node for the character
            child = new TrieNode(word[0]);
            root->children[index] = child;
        }

        // Recurse for remaining word
        insertUtil(child, word.substr(1));
    }

    // Public insert function
    void insert(string word) {
        insertUtil(root, word);
    }

    // -------------------------
    // Search Helper Function
    // -------------------------
    bool searchUtil(TrieNode* root, string word) {
        // Base case: full word traversed
        if (word.length() == 0) {
            return root->isTerminal; // Return true only if it's a valid word
        }

        int index = word[0] - 'A';
        TrieNode* child;

        // If no child node exists for the character
        if (root->children[index] == NULL) {
            return false; // Word doesn't exist
        }

        child = root->children[index];

        // Recurse for remaining word
        return searchUtil(child, word.substr(1));
    }

    // Public search function
    bool search(string word) {
        return searchUtil(root, word);
    }

    // -------------------------
    // Prefix Helper Function
    // -------------------------
    bool startsWithUtil(TrieNode* root, string prefix) {
        if (prefix.length() == 0) {
            return true; // Reached the end of prefix; all matched
        }

        int index = prefix[0] - 'A';
        TrieNode* child = root->children[index];

        if (child == NULL) {
            return false; // Character not found
        }

        return startsWithUtil(child, prefix.substr(1));
    }

    // Public prefix function
    bool startsWith(string prefix) {
        return startsWithUtil(root, prefix);
    }

    // -------------------------
    // Check if node has any children
    // -------------------------
    bool hasChildren(TrieNode* node) {
        for (int i = 0; i < 26; i++) {
            if (node->children[i] != NULL)
                return true;
        }
        return false;
    }

    // -------------------------
    // Remove Helper Function (Beginner-friendly)
    // -------------------------
    bool removeUtil(TrieNode* root, string word) {
        // Base case: if word is fully traversed
        if (word.length() == 0) {
            if (root->isTerminal == false) {
                return false; // Word not present in trie
            }

            root->isTerminal = false; // Unmark end of word

            // If current node has no children, it can be deleted
            if (hasChildren(root) == false) {
                return true;
            } else {
                return false; // Cannot delete if it has children
            }
        }

        int index = word[0] - 'A';
        TrieNode* child = root->children[index];

        if (child == NULL) {
            return false; // Word doesn't exist
        }

        // Recurse for remaining word
        bool shouldDeleteChild = removeUtil(child, word.substr(1));

        if (shouldDeleteChild == true) {
            delete child; // Delete child node
            root->children[index] = NULL; // Unlink from parent

            // Decide if current node should also be deleted
            if (root->isTerminal == false && hasChildren(root) == false) {
                return true;
            } else {
                return false;
            }
        }

        return false; // No deletion required
    }

    // Public remove function
    void remove(string word) {
        removeUtil(root, word);
    }
};

// -------------------------
// Main Function to Test Trie
// -------------------------
int main() {
    Trie t;

    // Insert words into the trie
    t.insert("ARM");
    t.insert("ARMY");
    t.insert("DO");
    t.insert("DOG");

    // Search before deletion
    cout << "ARM found? " << t.search("ARM") << endl;     // Output: 1
    cout << "DOG found? " << t.search("DOG") << endl;     // Output: 1
    cout << "ARMY found? " << t.search("ARMY") << endl;   // Output: 1
    cout << "DO found? " << t.search("DO") << endl;       // Output: 1       

    // Check prefixes
    cout << "Prefix 'AR' exists? " << t.startsWith("AR") << endl;   // Output: 1
    cout << "Prefix 'DO' exists? " << t.startsWith("DO") << endl;   // Output: 1
    cout << "Prefix 'DOW' exists? " << t.startsWith("DOW") << endl; // Output: 0

    // Remove some words
    t.remove("ARM");
    t.remove("DOG");

    cout << "After deletion..." << endl;
    cout << "ARM found? " << t.search("ARM") << endl;     // Output: 0
    cout << "DOG found? " << t.search("DOG") << endl;     // Output: 0
    cout << "ARMY found? " << t.search("ARMY") << endl;   // Output: 1
    cout << "DO found? " << t.search("DO") << endl;       // Output: 1

    // Re-check prefixes after deletions
    cout << "Prefix 'AR' exists? " << t.startsWith("AR") << endl;   // Output: 1
    cout << "Prefix 'DO' exists? " << t.startsWith("DO") << endl;   // Output: 1
}