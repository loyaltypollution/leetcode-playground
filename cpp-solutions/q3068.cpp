#include <algorithm>
#include <vector>
#include <iostream>

using namespace std;

class Solution {
public:
    long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
        long long res = 0;
        for (int& num: nums) {
            res += (long long) num;
            num = (num ^ k) - num;
        }
        sort(nums.begin(), nums.end());
        for (int i = nums.size()-1; i >= 1; i -= 2) {
            if (nums[i] > -nums[i-1])
                res += (long long) nums[i] + (long long) nums[i-1];
        }
        return res;
    }
};

int main() {
    Solution s;
    vector<int> nums {1, 2, 1};
    vector<vector<int>>& edges {{0, 1}, {1, 2}};
    auto x = s.maximumValueSum(nums, 3, edges);
    cout << x;
}