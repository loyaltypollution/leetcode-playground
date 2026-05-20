#include <vector>
#include <string>
#include <stack>
#include <iostream>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        stack<pair<int, int>> prev;
        int water = 0;
        for (int i = 0; i < height.size(); ++i) {
            while (!prev.empty() && height[i] > prev.top().first) {
                int h = prev.top().first;
                prev.pop();
                if (!prev.empty()) {
                    water += (min(prev.top().first, height[i]) - h) * (i - prev.top().second - 1);
                }
            }
            prev.push(make_pair(height[i], i));
        }
        return water;
    };
};

int main() {
    Solution s;
    vector<int> nums {5,2,1,2,1,5};
    cout << s.trap(nums);
}