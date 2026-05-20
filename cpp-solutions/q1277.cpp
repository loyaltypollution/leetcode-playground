class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size(); int n = matrix[0].size();
        vector<vector<int>> dp (m+1, vector<int>(n+1, 0));

        int score = 0;
        for (int d = 0; d < min(m, n); d++) {
            for (int i = d; d < m; i++) {
                int j = d;
                if (matrix[i][j] == 0)
                    continue;
                int x = min(dp[i][j+1], dp[i+1][j]);
                dp[i+1][j+1] = (matrix[i-x][j-x] == 1) ? x+1 : max(1, x); 
                score += dp[i+1][j+1];
            }
            for (int j = d+1; j < n; j++) {
                int i = d;
                if (matrix[i][j] == 0)
                    continue;
                int x = min(dp[i][j+1], dp[i+1][j]);
                dp[i+1][j+1] = (matrix[i-x][j-x] == 1) ? x+1 : max(1, x); 
                score += dp[i+1][j+1];
            }
        }
        return score;
    }
};
