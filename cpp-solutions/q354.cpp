#include <string>
#include <vector>
#include <functional>
#include <set>
#include <unordered_map>
#include <iostream>

using namespace std;

class Solution {
public:
    int n;
    vector<unordered_map<int, int>> dp;
    vector<pair<int,int>> en;
    int solve(int i, int height) {
        if (i == n)
            return 0;
        if (dp[i][height])
            return dp[i][height];
        int k = i;
        for (;k < n && en[k].first == en[i].first; k++)
            continue;
        dp[i][height] = solve(k, height);
        int ii = i;
        for (; ii < k && en[ii].second <= height; ii++)
            continue;
        if (ii < k)
            dp[i][height] = max(dp[i][height], 1+solve(k, en[ii].second));
        return dp[i][height];
    }

    int maxEnvelopes(vector<vector<int>>& envelopes) {
        n = envelopes.size();
        dp = vector<unordered_map<int, int>> (n);
        for (auto& e: envelopes) {
            en.push_back({e[0], e[1]});
        }
        sort(en.begin(), en.end());
        return solve(0, 0);
    }
};

int main() {
    Solution s;
    vector<vector<int>> e {{5,4},{6,4},{6,7},{2,3}};
    auto x = s.maxEnvelopes(e);
    cout << x;
}