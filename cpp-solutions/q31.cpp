#include <vector>
#include <string>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // not optimal solution! aiyo
        int m = nums.size();
        for (int i = m-1; i > 0; i--) {
            if (nums[i-1] >= nums[m-1]) {
                // make space by bubbling up
                for (int j = i; j < m; j++) {
                    swap(nums[j-1], nums[j]);
                }
            }
            else {
                // we can find next permutation!
                for (int j = i; j < m; j++) {
                    if (nums[i-1] <= nums[j]) {
                        swap(nums[i-1], nums[j]);
                        return;
                    }
                }
            }
        }
    }
};

int main() {
    Solution s;
    vector<int> nums {7, 6, 5, 4, 3, 2, 1};
    s.nextPermutation(nums);
    for (int &x : nums) {
        cout << x;
    }
}