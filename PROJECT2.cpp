#include <bits/stdc++.h>
using namespace std;

class TrieNode {
public:
    TrieNode* child[26];
    bool isEnd;

    TrieNode() {
        isEnd = false;
        for (int i = 0; i < 26; i++)
            child[i] = NULL;
    }
};

class Trie {
public:
    TrieNode* root;

    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!curr->child[idx])
                curr->child[idx] = new TrieNode();
            curr = curr->child[idx];
        }
        curr->isEnd = true;
    }

    void suggestions(TrieNode* curr, string prefix, vector<string>& result) {
        if (!curr) return;

        if (curr->isEnd)
            result.push_back(prefix);

        for (int i = 0; i < 26; i++) {
            if (curr->child[i]) {
                char nextChar = 'a' + i;
                suggestions(curr->child[i], prefix + nextChar, result);
            }
        }
    }

    vector<string> searchPrefix(string prefix) {
        TrieNode* curr = root;
        vector<string> result;

        for (char c : prefix) {
            int idx = c - 'a';
            if (!curr->child[idx])
                return {};  
            curr = curr->child[idx];
        }

        suggestions(curr, prefix, result);
        return result;
    }
};

int main() {
    Trie phonebook;
    int choice;

    while (true) {
        cout << "\n===== Smart Contact Search System =====\n";
        cout << "1. Add Contact\n";
        cout << "2. Search Contact by Prefix\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            cout << "Enter contact name (lowercase): ";
            cin >> name;
            phonebook.insert(name);
            cout << "Contact added!\n";
        }

        else if (choice == 2) {
            string prefix;
            cout << "Enter prefix to search: ";
            cin >> prefix;

            vector<string> found = phonebook.searchPrefix(prefix);

            if (found.empty()) {
                cout << "No contacts found!\n";
            } else {
                cout << "\nSuggestions:\n";
                for (string s : found)
                    cout << "- " << s << endl;
            }
        }

        else if (choice == 3) {
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
