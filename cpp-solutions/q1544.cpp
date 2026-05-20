#include <vector>
#include <string>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    string makeGood(string s) {
        int x = -1;
        int i = 0;
        for (; i < s.size(); ++i) {
            if (x >= 0 && (s[i] - s[x] == 32 || s[x] - s[i] == 32)) {
                --x;
            } else {
                ++x;
                s[x] = s[i];
            }
        }
        s.resize(x+1);
        return s;    
    }
};

int main() {
    Solution s;
    cout << s.makeGood("sSs");
}