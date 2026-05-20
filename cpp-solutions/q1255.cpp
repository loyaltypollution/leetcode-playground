#include <string>
#include <queue>
#include <vector>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    int wordscore(int i, vector<string>& words, vector<int>& freq, vector<int>& score) {
        if (i == words.size())
            return 0;
        string& word = words[i];
        vector<int> scs (word.size());
        int res = 0, j = 0;
        for(; j<word.size(); j++) {
            int idx = word[j]-'a';
            if (!freq[idx])
                break;
            res += score[idx];
            freq[idx]--;
        }
        int wordused = 0;
        if (j == word.size())
            wordused = res + wordscore(i+1, words, freq, score);

        // cleanup
        for(j -= 1; j>=0; j--) {
            int idx = word[j]-'a';
            freq[idx]++;
        }

        int wordnotused = wordscore(i+1, words, freq, score);
        return max(wordused, wordnotused);
    }

    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        vector<int> freq(26);
        for (int i=0; i<letters.size(); i++) {
            freq[letters[i]-'a']++;
        }
        return wordscore(0, words, freq, score);
    }
};
int main() {
    Solution s;
    vector<string> e {"dog", "cat", "dad", "good"};
    vector<char> l = {'a', 'a', 'c', 'd', 'd', 'd', 'g', 'o', 'o'};
    vector<int> r = {1,0,9,5,0,0,3,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0};
    auto x = s.maxScoreWords(e, l, r);
}