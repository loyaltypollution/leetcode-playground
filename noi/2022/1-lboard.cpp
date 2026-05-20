#include <cstdio>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    vector<vector<long long>> board(n, vector<long long>(m)), hor(n, vector<long long>(m)), ver(n, vector<long long>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%lld", &board[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        long long cumsum = board[i][0];
        hor[i][0] = board[i][0];
        for (int j = 1; j < m; j++) {
            cumsum = max(board[i][j], cumsum + board[i][j]);
            hor[i][j] = cumsum;
        }
        cumsum = board[i][m-1];
        for (int j = m-2; j >= 0; j--) {
            cumsum = max(board[i][j], cumsum + board[i][j]);
            hor[i][j] = max(hor[i][j], cumsum);
        }
    }

    for (int j = 0; j < m; j++) {
        long long cumsum = board[0][j];
        ver[0][j] = board[0][j];
        for (int i = 1; i < n; i++) {
            cumsum = max(board[i][j], cumsum + board[i][j]);
            ver[i][j] = cumsum;
        }
        cumsum = board[n-1][j];
        for (int i = n-2; i >= 0; i--) {
            cumsum = max(board[i][j], cumsum + board[i][j]);
            ver[i][j] = max(ver[i][j], cumsum);
        }
    }

    long long best = hor[0][0]+ver[0][0]-board[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            best = max(best, hor[i][j]+ver[i][j]-board[i][j]);
        }
    }
    printf("%lld", best);
}