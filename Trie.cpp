
#include <iostream>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    bool isEnd;

    TrieNode() {
        isEnd = false;

        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    // Insert a word
    void insert(string word) {
        TrieNode* current = root;

        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';

            if (current->children[index] == NULL) {
                current->children[index] = new TrieNode();
            }

            current = current->children[index];
        }

        current->isEnd = true;
    }

    // Search a word
    bool search(string word) {
        TrieNode* current = root;

        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';

            if (current->children[index] == NULL)
                return false;

            current = current->children[index];
        }

        return current->isEnd;
    }
};

int main() {
    Trie t;
    int n;
    string word;

    cout << "Enter number of words: ";
    cin >> n;

    cout << "Enter words:\n";

    for (int i = 0; i < n; i++) {
        cin >> word;
        t.insert(word);
    }

    cout << "Enter word to search: ";
    cin >> word;

    if (t.search(word))
        cout << "Word found in Trie";
    else
        cout << "Word not found in Trie";

    return 0;
}
