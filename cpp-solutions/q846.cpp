#include <string>
#include <queue>
#include <vector>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int, int> mp;
        for (int const& h: hand) {
            mp[h]++;
        }
        for (auto it = mp.begin(); it != mp.end(); it++) {
            int k = it->first;
            int count = it->second;
            if (count == 0)
                continue;
            for (int i=1; i<groupSize; i++) {
                mp[k+i] -= count;
                if (mp[k+i] < 0)
                    return false;
            }
        }
        return true;
    }
};

int main() {
    Solution s;
    vector<int> e {9,13,15,23,22,25,4,4,29,15,8,23,12,19,24,17,18,11,22,24,17,17,10,23,21,18,14,18,7,6,3,6,19,11,16,11,12,13,8,26,17,20,13,19,22,21,27,9,20,15,20,27,8,13,25,23,22,15,9,14,20,10,6,5,14,12,7,16,21,18,21,24,23,10,21,16,18,16,18,5,20,19,20,10,14,26,2,9,19,12,28,17,5,7,25,22,16,17,21,11};
    auto x = s.isNStraightHand(e, 10);
}