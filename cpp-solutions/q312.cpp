#include <vector>
#include <functional>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <iostream>

using namespace std;



class Solution {
public:
    int maxCoins(vector<int>& nums) {
        function<int(int, int)> f;
        nums.erase(remove(nums.begin(), nums.end(), 0), nums.end());
        int n = nums.size();
        nums.insert(nums.begin(), 1);
        nums.push_back(1);
        unordered_map<int, int> memo;

        f = [&](int i, int j) {
            // j is non-inclusive
            int mm = i * (n+1) + j;
            if (i==j)
                memo[mm] = 0;
            if (memo.find(mm) != memo.end())
                return memo[mm];
            int bestcoins = 0;
            for (int k=i;k<j;k++)
                bestcoins = max(bestcoins, f(i, k)+f(k+1, j)+nums[i-1]*nums[k]*nums[j]);
            memo[mm] = bestcoins;
            return memo[mm];
        };
        return f(1, n+1);
    }
};

int main() {
    Solution s;
    vector<int> x {7,9,8,0,7,1,3,5};
    auto res = s.maxCoins(x);
    cout << res;
}