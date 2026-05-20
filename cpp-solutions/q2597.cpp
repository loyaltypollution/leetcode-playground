#include <string>
#include <vector>
#include <unordered_set>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    int beautifulSubsets(vector<int>& nums, int k) {
        vector<map<int, int>> mp(k);
        
        for (int& num: nums) {
            int pos = num % k;
            mp[pos][num / k] += 1;
        }
        int ans = 1;
        for (int pos=0; pos<k; pos++) {
            map<int, int> freq = mp[pos];
            if (freq.empty())
                continue;
            auto it = freq.begin();
            int prev = it->first;
            int cp = it->second;
            it++;
            int cwp = 1;
            for (; it != freq.end(); it++) {
                if (it->first - prev == 1) {
                    cwp += cp;
                    cp = (cwp - cp) * it->second;
                }
                else {
                    cwp += cp;
                    cp = cwp * it->second;
                }
                prev = it->first;
            }
            ans *= (cp + cwp - 1);
        }
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> e {2, 4, 6};
    s.beautifulSubsets(e, 2);

}