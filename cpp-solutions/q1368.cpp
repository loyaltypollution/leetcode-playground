#include <vector>
#include <map>
#include <unordered_set>
#include <iostream>

using namespace std;

class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        unordered_set<int> visited;
        map<int, unordered_set<int>> toVisit;
        toVisit[0].insert(0);

        vector<int> dirs{ 1, -1, n, -n };
        auto it = *toVisit.begin();

        while (!toVisit.empty()) {
            auto it = toVisit.begin();
            if (it->second.empty()) {
                toVisit.erase(it);
                continue;
            }
            int dist = it->first;
            int pos = *(it->second.begin());
            // skip if visited
            if (visited.contains(pos)) {
                it->second.erase(pos);
                continue;
            }
            visited.insert(pos);

            int x = pos % n;
            int y = pos / n;

            if (x == n - 1 && y == m - 1)
                return dist;

            int arrow = grid[y][x];

            for (int i = 1; i <= 4; i++) {
                int newpos = pos + dirs[i - 1];
                int newx = newpos % n;
                int newy = newpos / n;

                // checkbounds
                if ((newx != x && newy != y) || newx < 0 || newy < 0 || newy >= m)
                    continue;

                if (visited.contains(newpos))
                    continue;

                toVisit[dist + (arrow != i)].insert(newpos);
            }

            it->second.erase(pos);
        }

        return 0;
    }
};

int main() {
    Solution s;
    vector<vector<int>> e{ {1,2}, {4,3} };
    cout << s.minCost(e);
}