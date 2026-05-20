#include <vector>
#include <string>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int area = 0;
        while (l != r) {
            int ptr = (height[l] < height[r]) ? l : r;
            int dec = (height[l] < height[r]) ? 1 : -1;
            area = max(area, (r-l) * min(height[l], height[r]));
            while (l <= ptr && ptr <= r && height[ptr] <= min(height[l], height[r])) {
                ptr += dec;
            }
            if (ptr > r || l > ptr) {
                return area;
            }
            int *p = (height[l] < height[r]) ? &l : &r;
            *p = ptr;
        }
        return area;
    };
};

int main() {
    Solution s;
    vector<int> nums {1,1};
    cout << s.maxArea(nums);
}