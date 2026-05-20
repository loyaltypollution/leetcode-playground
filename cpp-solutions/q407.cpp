#include <vector>
#include <map>
#include <unordered_set>
#include <queue>
#include <iostream>

using namespace std;

class Solution {
public:
    int trapRainWater(vector<vector<int>>& heightMap) {
        int m = heightMap.size();
        int n = heightMap[0].size();
        priority_queue<pair<int, int>> pq;
        unordered_set<int> visited;

        // initialize
        for (int i = 0; i < n; i++) {
            pq.push(make_pair(-heightMap[0][i], 0*n + i));
            pq.push(make_pair(-heightMap[m-1][i], (m-1)*n + i));
        }
        for (int i = 1; i < m-1; i++) {
            pq.push(make_pair(-heightMap[i][0], i*n + 0));
            pq.push(make_pair(-heightMap[i][n-1], i*n + n-1));
        }

        int count = 0;
        vector<int> dirs {1, -1, n, -n};

        while (!pq.empty()) {
            auto [height, pos] = pq.top(); pq.pop();

            int x = pos % n;
            int y = pos / n;

            if (-height != heightMap[y][x])
                continue;

            for (int& dir : dirs) {
                int newpos = pos + dir;
                if (visited.contains(newpos))
                    continue;
                visited.insert(newpos);

                int newx = newpos % n;
                int newy = newpos / n;

                // checkbounds
                if ((newx != x && newy != y) || newx <= 0 || newy <= 0 || newy >= m - 1 || newx == n - 1)
                    continue;

                int delta = heightMap[y][x] - heightMap[newy][newx];
                if (delta > 0) {
                    count += delta;
                    heightMap[newy][newx] = heightMap[y][x];
                }
                pq.push(make_pair(-heightMap[newy][newx], newy * n + newx));
            }

        }

        return count;
    }
};

int main() {
    Solution s;
    vector<vector<int>> e { {2,2,2},{2,1,2},{2,1,2},{2,1,2} };
    cout << s.trapRainWater(e);
}