#include <string>
#include <vector>
#include <map>
#include <iostream>

using namespace std;

class Trie {
public:
    bool term;
    Trie* nextele[26];

    Trie() {
        term = false;
        for (int i=0; i<26;i++)
            nextele[i] = nullptr;
    }
};

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        Trie *root = new Trie();
        for (string& word: dictionary) {
            Trie* curr = root;
            for (char&c : word) {
                if (!curr->nextele[c - 'a'])
                    curr->nextele[c-'a'] = new Trie();
                curr = curr->nextele[c-'a'];
            }
            curr->term = true;
        }
        string res = "";
        Trie* curr = root;
        for (int i = 0; i < sentence.size(); i++) {
            char c = sentence[i];
            curr = curr->nextele[c-'a'];
            res += c;
            if (curr && !curr->term)
                continue;
            do {
                i++;
                if (!curr && sentence[i] != ' ')
                    res += sentence[i];
            } while (i < sentence.size() && sentence[i] != ' ');
            curr = root;
            if (i < sentence.size())
                res += ' ';
        }
        return res;
    }
};

int main() {
    Solution s;
    vector<string> e {"a", "aa", "aaa", "aaaa"};
    auto x = s.replaceWords(e, "aaa bbb baba ababa");
}