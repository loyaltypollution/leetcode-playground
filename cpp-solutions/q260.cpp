#include <functional>
#include <vector>
#include <unordered_set>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int both = 0;
        for (int& num: nums) {
            both ^= num;
        }
        int mask = 1;
        while (!(mask & both)) {
            mask <<= 1;
        }
        int l = 0, r = 0;
        for (int& num: nums) {
            if (mask & num)
                l ^= num;
            else
                r ^= num;
        }
        vector<int> ans {l, r};
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> e {1, 2, 1, 3, 2, 5};
    s.singleNumber(e);
}