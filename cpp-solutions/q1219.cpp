#include <vector>
#include <unordered_set>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    int getMaximumGold(vector<vector<int>>& grid) {
        unordered_set<int> tovisit;
        int m = grid.size(), n = grid[0].size();
        for (int i=0; i<m; i++)
            for (int j=0; j<n; j++) {
                tovisit.insert(i*n + j);
        }
            
        function<int(int, int)> dfs;
        dfs = [&](int i, int j) {
            int pos = i*n + j;
            if (i < 0 || j < 0 || i >= m || j >= n || (tovisit.find(pos) == tovisit.end()))
                return 0;
            tovisit.erase(pos);
            if (grid[i][j] == 0)
                return 0;
            return grid[i][j] + dfs(i-1, j) + dfs(i+1, j) + dfs(i, j-1) + dfs(i, j+1);
        };
        int score = 0;
        while (!tovisit.empty()) {
            auto it = tovisit.begin();
            int i = *it/n, j = *it%n;
            score = max(score, dfs(i, j));
        }
        return score;
    }
};

int main() {
    Solution s;
    vector<vector<int>> arr {{0, 6, 0}, {5, 8, 7}, {0, 9, 0}};
    auto r = s.getMaximumGold(arr);
    cout << r;
}