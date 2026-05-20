#include <functional>
#include <string>
#include <vector>
#include <unordered_set>
#include <map>
#include <iostream>

using namespace std;

class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n = colors.size();
        vector<vector<int>> adj(n);

        for (vector<int>& edge: edges) {
            adj[edge[0]].push_back(edge[1]);
        }
        function<bool(int)> dfs;
        unordered_set<int> visited;
        map<char, int> mp;
        pair<int, char> localm, globalm = make_pair(0, ' ');
        dfs = [&](int pos){
            visited.insert(pos);
            char c = colors[pos];
            mp[c] += 1;
            localm = max(localm, make_pair(mp[c], c));
            for (int& child: adj[pos]) {
                if (visited.find(child) != visited.end()) return true; // cycle exists
                if (dfs(child)) return true;
            }
            mp[colors[pos]] -= 1;
            visited.erase(pos);
            return false;
        };

        for (int pos=0; pos < n; pos++) {
            localm = make_pair(0, ' ');
            if (dfs(pos)) return -1;
            globalm = max(localm, globalm);
        }
        return globalm.first;
    }
};

int main() {
    Solution s;
    vector<vector<int>> e {{0, 1}, {}};
    cout << s.largestPathValue("abaca",e);
}