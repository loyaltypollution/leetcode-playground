#include <functional>
#include <string>
#include <vector>
#include <unordered_set>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> v(n);
        unordered_map<string, int> mp;
        
        for (string& s: strs) {
            string ss(s);
            sort(ss.begin(), ss.end());
            if (mp.find(ss) == mp.end())
                mp[ss] = mp.size();
            int i = mp[ss];
            v[i-1].push_back(s);
        }
        v.resize(mp.size());
        return v;
    }
};

int main() {
    Solution s;
    vector<string> e {"tea", "ate", "eat", "hat", "aht", "adt"};
    s.groupAnagrams(e);
}