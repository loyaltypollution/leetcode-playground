#include <vector>
#include <unordered_set>
#include <string>
#include <algorithm>
#include <iostream>

using namespace std;

class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_set<int> mp, m;
        for (int& num: nums) {
            if (mp.find(-num) != mp.end()) {
                m.insert(num > 0 ? num : -num);
            } else {
                mp.insert(num);
            }
        }
        return *max_element(m.begin(), m.end());
    }
};

int main() {
    Solution s;
    vector<int> a {-10, 3, -3};
    cout << s.findMaxK(a);
}