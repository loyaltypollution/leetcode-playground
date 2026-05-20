#include <iostream>
#include <string>
#include <unordered_set>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int countPalindromicSubsequence(string s) {
        unordered_set<string> ans;
        unordered_map<char, int> first_occurence;
        unordered_map<char, int> last_occurence;

        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (!first_occurence.contains(c)) {
                first_occurence[c] = i;
            }
        }

        for (int i = s.size() - 1; i >= 0; i--) {
            char c = s[i];

            for (auto p = last_occurence.begin(); p != last_occurence.end(); ) {
                char end = p->first;
                int j = p->second;
                if (i <= j) {
                    p = last_occurence.erase(p);
                    continue;
                }
                string ss{end, c, end};
                ans.insert(ss);
                ++p;
            }
            
            if (first_occurence.contains(c)) {
                last_occurence[c] = first_occurence[c];
                first_occurence.erase(c);
            }
        }
        return ans.size();
    }
};

int main() {
    Solution s;
    auto x = s.countPalindromicSubsequence("bbcbaba");
    cout << x << endl;
}