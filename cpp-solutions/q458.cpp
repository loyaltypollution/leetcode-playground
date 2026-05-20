#include <string>
#include <vector>
#include <functional>
#include <set>
#include <unordered_map>
#include <iostream>
#include <math.h>

using namespace std;

class Solution {
public:
    int bucket(int pigs, int intervals) {
        if (intervals == 1 || pigs == 0) {
            return pow(2, pigs);
        }
        int res = 0, choose = 1;
        for (int i=0; i<=pigs;) {
            res += choose * bucket(i, intervals-1);
            choose *= (pigs - i);
            choose /= ++i;
        }
        return res;
    }

    int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        int intervals = (int) minutesToTest / minutesToDie;

        int pig = 0;
        while (bucket(pig, intervals) < buckets)
            pig++;
        return pig;
    }
};

int main() {
    Solution s;
    auto x = s.poorPigs(1, 1, 1);
    cout << x;
}