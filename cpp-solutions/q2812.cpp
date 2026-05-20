#include <vector>
#include <queue>
#include <set>
#include <iostream>

using namespace std;

class Solution {
public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
        queue<pair<int,int>> tovisit;
        int m = grid.size(), n = grid[0].size();
        for (int i=0; i<m; i++)
            for (int j=0; j<n; j++)
                if (grid[i][j] == 1)
                    tovisit.push({i, j});

        while (!tovisit.empty()) {
            int i = tovisit.front().first, j = tovisit.front().second; tovisit.pop();
            if (i+1<m && grid[i+1][j] == 0) {
                grid[i+1][j] = grid[i][j] + 1;
                tovisit.push({i+1, j});
            }
            if (i>=1 && grid[i-1][j] == 0) {
                grid[i-1][j] = grid[i][j] + 1;
                tovisit.push({i-1, j});
            }
            if (j+1<n && grid[i][j+1] == 0) {
                grid[i][j+1] = grid[i][j] + 1;
                tovisit.push({i, j+1});
            }
            if (j>=1 && grid[i][j-1] == 0) {
                grid[i][j-1] = grid[i][j] + 1;
                tovisit.push({i, j-1});
            }
        }
        set<pair<int, pair<int,int>>> pq;
        pq.insert({grid[0][0], {0, 0}});
        while (!pq.empty()) {
            int s = pq.rbegin()->first;
            int i = pq.rbegin()->second.first, j = pq.rbegin()->second.second;
            if(i == m-1 && j == n-1) return s-1;
            pq.erase(--pq.end());
            
            grid[i][j] = 0;
            if (i+1<m && grid[i+1][j] != 0)
                pq.insert({min(s, grid[i+1][j]), {i+1, j}});
            if (i>=1 && grid[i-1][j] != 0)
                pq.insert({min(s, grid[i-1][j]), {i-1, j}});
            if (j+1<n && grid[i][j+1] != 0)
                pq.insert({min(s, grid[i][j+1]), {i, j+1}});
            if (j>=1 && grid[i][j-1] != 0)
                pq.insert({min(s, grid[i][j-1]), {i, j-1}});
        }
        return -1;
    }
};

int main() {
    Solution s;
    vector<vector<int>> arr {{0, 0, 0, 1}, {0, 0, 0, 0}, {0, 0, 1, 0}, {1, 0, 0, 0}};
    auto r = s.maximumSafenessFactor(arr);
    cout << r;
}