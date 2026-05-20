#include <string>
#include <vector>
#include <functional>
#include <queue>
#include <iostream>
#include <string.h>

using namespace std;

class Solution {
public:
    int minDifference(vector<int>& nums) {
        priority_queue<int> pql, pqr;
        pql.push(nums[0]);
        pql.push(nums[0]);
        pql.push(nums[0]);
        pql.push(nums[0]);
        pqr.push(nums[0]);
        pqr.push(nums[0]);
        pqr.push(nums[0]);
        pqr.push(nums[0]);
        for (int& num: nums) {
            if (-num < pqr.top()) {
                pqr.pop();
                pqr.push(-num);
            }
            if (num < pql.top()) {
                pql.pop();
                pql.push(num);
                
            }
        }
        int a = -pql.top(); pql.pop();
        int b = -pql.top(); pql.pop();
        int c = -pql.top(); pql.pop();
        int d = -pql.top(); pql.pop();
        d += -pqr.top(); pqr.pop();
        c += -pqr.top(); pqr.pop();
        b += -pqr.top(); pqr.pop();
        a += -pqr.top(); pqr.pop();
        return max(a, max(b, max(c, d)));
    }
};

int main() {
    Solution s;
    vector<int> y {1, 5, 0, 10, 14};
    auto x = s.minDifference(y);
    cout << x;
}