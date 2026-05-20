#include <vector>
#include <string>
#include <algorithm>
#include <iostream>

using namespace std;

class Solution {
public:
    string removeKdigits(string num, int k) {
        for (int i = 1; i < num.size(); ++i) {
            while (i >= 0 && num[i-1] > num[i] && k > 0) {
                // remove the i-1 position
                --i;
                --k;
                num.erase(i,1);
            }
            while (num[0] == '0') {
                num.erase(0,1);
            }
            if (k == 0) {
                break;
            }
        }
        k = min(k, (int) num.size());
        num.erase(num.size()-k, k);
        return (num == "") ? "0" : num;
    }
};

int main() {
    Solution s;
    cout << s.removeKdigits("10", 2);
}