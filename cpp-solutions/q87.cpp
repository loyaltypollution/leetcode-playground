#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <string.h>

using namespace std;

class Solution {
public:
  // s1, s2, len
  char* dp;
  int n;
  char solve(int i, int j, int len, string& s1, string& s2) {
    char& d = dp[i*n*n+j*n+len-1];
    if (d != -1)
        return d;
    d = 0;
    for (int k = 1; !d && k < len; k++)
        d = (solve(i, j, k, s1, s2) && solve(i+k, j+k, len-k, s1, s2)) ||
            (solve(i, j+len-k, k, s1, s2) && solve(i+k, j, len-k, s1, s2));
    return d;
  }
  bool isScramble(string s1, string s2) {
    n = s1.size();
    char x[n * n * n];
    memset(x, -1, n*n*n);
    dp = x;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            dp[i*n*n+j*n] = s1[i] == s2[j];

    return solve(0, 0, n, s1, s2) == 1;
  }
};

int main() {
  Solution s;
  auto res = s.isScramble("abcd", "abdc");
  cout << res;
}