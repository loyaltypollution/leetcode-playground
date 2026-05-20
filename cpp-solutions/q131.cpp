#include <algorithm>
#include <string>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<vector<string>> partition(string s) {
        int n = s.size();
        unordered_map<char, unordered_set<int>> mp;
        unordered_map<int, unordered_set<int>> palindromes; // i->j
        for (int r=0; r<n; r++) {
            char c = s[r];
            unordered_set<int>& prev = mp[c];
            for (int l: prev) {
                int i = 1;
                bool isPalindrome = true;
                for (;l+i<r-i && isPalindrome; i++) {
                    if (palindromes[l+i].contains(r-i))
                        break;
                    if (!mp[s[l+i]].contains(r-i))
                        isPalindrome = false;
                }
                if (!isPalindrome)
                    continue;
                for (int j = 0; j < i; j++)
                    palindromes[l+j].insert(r-j);
            }
            palindromes[r].insert(r);
            prev.insert(r);
        }
        unordered_map<int, vector<vector<string>>> e;
        e[n].push_back({});
        for (int i=n-1; i>=0; i--) {
            unordered_set<int> rights = palindromes[i];
            for (int right: rights) {
                for (vector<string> subset: e[right+1]) {
                    subset.push_back(s.substr(i, right+1-i));
                    e[i].push_back(subset);
                }
            }

        }
        for (vector<string>& ee: e[0]) {
            reverse(ee.begin(), ee.end());
        }
        return e[0];
    }
};

int main() {
    Solution s;
    s.partition("abaabaaba");
}