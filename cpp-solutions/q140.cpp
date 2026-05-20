#include <string>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();
        unordered_map<int,vector<string>> memo;
        unordered_set<string> wordMap;
        for (string& ss: wordDict)
            wordMap.insert(ss);

        memo[0].push_back("");

        for (int i=1; i <= n; i++) {
            for (auto p: memo) {
                int l = p.first;
                vector<string> prior = p.second;

                string other = s.substr(n-i, i-l);
                if (wordMap.find(other) != wordMap.end())
                    for (string pp: prior)
                        memo[i].push_back(pp=="" ? other : other + " " + pp);
            }
        }
        return memo[n];

    }
};

int main() {
    Solution s;
    vector<string> e {"cat", "cats", "sand", "and", "dog"};
    auto x = s.wordBreak("catsanddog", e);
}