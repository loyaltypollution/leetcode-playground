#include <vector>
#include <set>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    int checkRecord(int n) {
        vector<long long> m(n+2);
        m[0] = 1;
        m[1] = 1;
        m[2] = 2;
        for (int i=3; i<n+2; i++) {
            m[i] = (m[i-1] + m[i-2] + m[i-3]) % 1000000007;
        }
        m[n+1] += n * m[n];
        for (int j = 0; j <= n - 5; j++) {
            int k = n - 5 - j;
            long long x = (m[j] * m[k]) % 1000000007;
            m[n+1] = (m[n+1] + x) % 1000000007;
        }
        for (int j = 0; j <= n - 4; j++) {
            int k = n - 4 - j;
            long long x = (m[j] * m[k]) % 1000000007;
            m[n+1] = (m[n+1] + x) % 1000000007;
            m[n+1] = (m[n+1] + x) % 1000000007;
        }
        return m[n+1];
    }
};

int main() {
    Solution s;
    auto r = s.checkRecord(5);
}