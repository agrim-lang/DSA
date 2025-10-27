#include <iostream>
#include <vector>
#include <string>
using namespace std;

// This class represents a single node in the Trie (prefix tree)
class TrieNode {
public:
    TrieNode* children[26];   // Pointers to next letters (a-z)
    bool isEndOfWord;         // True if this node is the end of a word
    vector<string> suggestions;  // Stores words starting from root to here

    // Constructor - initialize children to NULL and isEndOfWord to false
    TrieNode() {
        for (int i = 0; i < 26; i++) {
            children[i] = NULL;
        }
        isEndOfWord = false;
    }

    // Destructor - clean up memory to avoid leaks
    ~TrieNode() {
        for (int i = 0; i < 26; i++) {
            if (children[i] != NULL) {
                delete children[i];
            }
        }
    }
};

// Insert a single contact word into the Trie
void insertContact(string word, TrieNode* root) {
    TrieNode* current = root;

    for (int i = 0; i < word.size(); i++) {
        int index = word[i] - 'a';  // Find child index for this letter

        // If child node doesn't exist, create new TrieNode
        if (current->children[index] == NULL) {
            current->children[index] = new TrieNode();
        }

        current = current->children[index];

        // Add this word to suggestions if not already present
        bool found = false;
        for (int i = 0; i < current->suggestions.size(); i++) {
        if (current->suggestions[i] == word) {
        found = true;
        break;
        }
    }
        if (found == false) {
    current->suggestions.push_back(word);
        }
    }
    current->isEndOfWord = true;  // Mark the end of a word
}

// Insert all contact words from the list into the Trie
void insertContactList(vector<string> contactList, TrieNode* root) {
    for (int i = 0; i < contactList.size(); i++) {
        insertContact(contactList[i], root);
    }
}

// Given a query string, return suggestions for each prefix of the string
vector<vector<string>> getSuggestions(string query, TrieNode* root) {
    vector<vector<string>> result;
    TrieNode* current = root;
    vector<string> lastSuggestions;

    for (int i = 0; i < query.size(); i++) {
        int index = query[i] - 'a';

        // If there is a child for this letter, go deeper
        if (current != NULL && current->children[index] != NULL) {
            current = current->children[index];
            lastSuggestions = current->suggestions;
            result.push_back(lastSuggestions);
        }
        else {
            // No child found for this letter, repeat last valid suggestions
            result.push_back(lastSuggestions);
            current = NULL; // No more matches for longer prefixes
        }
    }

    return result;
}

// Main function to handle phone directory suggestions
vector<vector<string>> phoneDirectory(vector<string> contactList, string query) {
    TrieNode* root = new TrieNode();

    // Insert all contacts into the trie
    insertContactList(contactList, root);

    // Get suggestions for each prefix of query
    vector<vector<string>> answer = getSuggestions(query, root);

    delete root;  // Free the memory
    return answer;
}

int main() {
    // We will test with two examples
    vector<pair<vector<string>, string>> testCases = {
        { {"cod", "coding", "codding", "code", "coly"}, "coding" },
        { {"ninjas", "coding"}, "ninja" }
    };

    // Loop through each test case
    for (int t = 0; t < testCases.size(); t++) {
        vector<string> contacts = testCases[t].first;
        string query = testCases[t].second;

        // Get all suggestions
        vector<vector<string>> suggestions = phoneDirectory(contacts, query);

        // Print suggestions for each prefix
        for (int i = 0; i < suggestions.size(); i++) {
            for (int j = 0; j < suggestions[i].size(); j++) {
                cout << suggestions[i][j] << " ";
            }
            cout << "\n";
        }
        cout << "----\n";
    }
}