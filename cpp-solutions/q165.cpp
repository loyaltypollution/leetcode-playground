#include <string>
#include <iostream>

using namespace std;

class Solution {
public:
    int compareVersion(string version1, string version2) {
        for (int i = 0, j = 0; i < version1.size() || j < version2.size(); i++, j++) {
            int l = 0, r = 0;
            while (i < version1.size() && version1[i] != '.') {
                l = l * 10 + (version1[i] - '0');
                i++;
            }
            while (j < version2.size() && version2[j] != '.') {
                r = r * 10 + (version2[j] - '0');
                j++;
            }
            if (l < r) {
                return -1;
            }
            if (r < l) {
                return 1;
            }
        }
        return 0;
    }
};

int main() {
    Solution s;
    cout << s.compareVersion("1.01", "1.001");
}