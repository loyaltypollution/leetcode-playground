#include <vector>
#include <set>
#include <algorithm>
#include <iostream>

using namespace std;

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        multiset<int> ps;
        int boats = 0;
        for (int& p : people) {
            if (p == limit) {
                boats += 1;
            }
            else if (ps.find(limit - p) != ps.end()) {
                ps.extract(limit - p);
                boats += 1;
            } else {
                ps.insert(p);
            }
        }
        if (ps.size() == 0) {
            return boats;
        }
        int l = 0, r = 0;
        for (auto& p: ps) {
            people[r++] = p;
        }
        for (--r;l<r;l++,r--) {
            while (people[l] + people[r] > limit && l != r) {
                --r;
            }
            boats -= (l != r);
        }
        return boats + ps.size();
    }
};

int main() {
    Solution s;
    vector<int> nums {2, 2};
    cout << s.numRescueBoats(nums, 6);
}