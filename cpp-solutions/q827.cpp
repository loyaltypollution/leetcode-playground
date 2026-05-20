class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        unordered_map<int, int> cluster;
        unordered_map<int, unordered_set<int>> mp;
        vector<int> parent(n * n, -1);

        function<void(int, int, int)> dfs;
        dfs = [&](int i, int j, int p) {
            int pos = i * n + j;
            if (i < 0 || j < 0 || i >= n || j >= n || parent[pos] != -1)
                return;
            if (grid[i][j] == 0) {
                if (p != -1)
                    mp[pos].insert(p);
                return;
            }
            if (p == -1)
                p = pos;
            parent[pos] = p;
            cluster[p] += 1;

            dfs(i - 1, j, p); dfs(i + 1, j, p); dfs(i, j - 1, p); dfs(i, j + 1, p);
            };

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int pos = i * n + j;
                dfs(i, j, -1);
            }
        }
        if (mp.size() == 0)
            return cluster.size() == 0 ? 1 : n * n;

        int best = 0;
        for (auto it : mp) {
            int tmp = 1;
            for (int p : it.second) {
                tmp += cluster[p];
            }
            best = max(best, tmp);
        }
        return best;
    }
};