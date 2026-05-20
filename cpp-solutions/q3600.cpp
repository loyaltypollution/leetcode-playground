#include<vector>
#include<ranges>
#include<set>
#include<iostream>

using namespace std;

class Solution {
public:
    int maxStability(int n, vector<vector<int>>& edges, int k) {
        vector<pair<int, bool>> nodes (n, {0, false});
        vector<int> parents = views::iota(0, n) | ranges::to<vector<int>>();
        for (auto e: edges) {
            int u = e[0], v = e[1], w = e[2], m = e[3];
            bool mu = nodes[u].second || m;
            bool mv = nodes[v].second || m;
            nodes[u] = mu ? make_pair(max(nodes[u].first, w), mu) : make_pair(min(nodes[u].first, w), mu);
            nodes[v] = mv ? make_pair(max(nodes[v].first, w), mv) : make_pair(min(nodes[v].first, w), mv);
            // cycle detection
            if (false) {
                return -1;
            }
        }
        auto canupgrade = [](pair<int, bool> x) {return x.first != 0 && !x.second;};
        auto getint = [](pair<int, bool> x) {return x.first;};
        set<int> bests = nodes 
            | views::filter(canupgrade)
            | views::transform(getint)
            | ranges::to<set<int>>();
        // for (int i=0; i<k; i++) {
        //     auto it = bests.begin();
        //     int val = *it;
        //     bests.erase(it);
        //     bests.insert(2 * val);
        // }
        return *bests.begin();
    }
};

int main() {
    Solution s;
    vector<vector<int>> edges {{0,1,2,1}, {1,2,3,0}};
    auto res = s.maxStability(3, edges, 1);
    cout << res;
}