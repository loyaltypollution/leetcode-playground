#include <string>
#include <cstring>
#include <algorithm>

using namespace std;

class Solution {
public:
    int n;
    char* memo;
    pair<int, int> best;
    string ss;
    bool f(int i, int len) {
        char& m = memo[i*(n+1)+len];
        if (m != -1)
            return m;
        m = (len <= 1);
        if (!m && ss[i] == ss[i+len-1])
            m = f(i+1, len-2);
        if (!m)
            f(i+1, len-1) ^ f(i, len-1);
        if (m == 1)
            best = max(best, {len, i});
        return m == 1;
    }
    string longestPalindrome(string s) {
        n = s.size();
        ss = s;
        char x[n++*n--];
        memset(x, -1, n++*n--*sizeof(char));

        memo = x;
        bool ispalin = f(0, n);
        return s.substr(best.second, best.first);
    }
};