#include <unordered_map>
#include <vector>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = -1;
        int count = 0;
        for (int i=0; i<nums.size(); i++) {
            count = (count + nums[i]) % k;
            if (!mp.contains(count))
                mp[count] = i;
            else if (i - mp[count] > 1)
                return true;
        }
        return false;
    }
};

int main() {
    Solution s;
    vector<int> e {1000000000};
    auto x = s.checkSubarraySum(e, 1000000000);
}