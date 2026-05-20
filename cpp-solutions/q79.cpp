#include <vector>
#include <string>
#include <functional>
#include <iostream>

using namespace std;
class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        function<bool(int, int, int)> dfs;
        dfs = [&] (int i, int j, int k) {
            if (k == word.size()) return true;
            if (i == -1 || i == m || j == -1 || j == n || word[k] != board[i][j]) {
                return false;
            }
            return dfs(i, j+1, k+1) || dfs(i, j-1, k+1) || dfs(i+1, j, k+1) || dfs(i-1, j, k+1);
        };
        for (int ii = 0; ii < m; ii++) {
            for (int jj = 0; jj < n; jj++) {
                if (dfs(ii, jj, 0)) return true;
            }
        }
        return false;
    }
};

int main() {
    Solution s;
    vector<vector<char>> inp1 { { 'A', 'B', 'C', 'E' }, { 'S', 'F', 'C', 'S' }, { 'A', 'D', 'E', 'E' } };
    string inp2 = "SEE";
    cout << s.exist(inp1, inp2);
}