#include <functional>
#include <string>
#include <vector>
#include <unordered_set>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        
        int prevHigh = 0, currHigh = 0, prevBitcount = 0;

        for (int i=0; i < nums.size();i++) {
            int currBitcount = 0;
            int num = nums[i];
            int itr = num;

            while (itr) {
                currBitcount += itr & 1;
                itr >>= 1;
            }

            currHigh = max(currHigh, num);
            if (currBitcount == prevBitcount) {
                if (num < prevHigh) {
                    return false;
                }
            }
            nums[i] = currBitcount;
            printf("%d %d %d\n", num, nums[i], currBitcount);
            if (i>0 && nums[i-1] != currBitcount) {
                prevHigh = currHigh;
                prevBitcount = currBitcount;
                currHigh = 0;
            }
        }
        return true;
    }
};

int main() {
    Solution s;
    vector<int> x = {8, 4, 2, 30, 15};
    auto res = s.canSortArray(x);
    printf("%d", res);
}