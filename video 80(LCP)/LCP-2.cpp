#include <iostream>
#include <vector>
#include <string>
using namespace std;

class TrieNode {
public:
    char data;
    TrieNode* children[26];
    bool isTerminal;
    int childCount;

    TrieNode(char ch) {
        data = ch;
        for (int i = 0; i < 26; i++) {
            children[i] = NULL;
        }
        isTerminal = false;
        childCount = 0;
    }
};

class Trie {
public:
    TrieNode* root;

    Trie() {
        root = new TrieNode('\0');
    }

    void insert(string word) {
        TrieNode* node = root;
        // Open form of range-based loop
        for (int i = 0; i < word.length(); i++) {
            char ch = word[i];
            int index = ch - 'a';
            if (node->children[index] == NULL) {
                node->children[index] = new TrieNode(ch);
                node->childCount++;
            }
            node = node->children[index];
        }
        node->isTerminal = true;
    }

    string getLongestCommonPrefix() {
        string prefix = "";
        TrieNode* node = root;

        while (node != NULL && node->childCount == 1 && node->isTerminal == false) {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] != NULL) {
                    prefix.push_back('a' + i);
                    node = node->children[i];
                    break;
                }
            }
        }
        return prefix;
    }
};

string longestCommonPrefix(vector<string> &arr, int n) {
    Trie trie;
    for (int i = 0; i < n; i++) {
        trie.insert(arr[i]);
    }
    return trie.getLongestCommonPrefix();
}

int main() {
    vector<string> arr = {"coding", "code", "coder", "codex"};
    int n = arr.size();

    string lcp = longestCommonPrefix(arr, n);

    if (lcp.empty()) {
        cout << "No common prefix found.\n";
    } else {
        cout << "Longest Common Prefix: " << lcp << endl;
    }
}