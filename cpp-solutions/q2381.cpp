#include <vector>
#include <string>
#include <iostream>

using namespace std;

class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        vector<int> diff (s.size() + 1, 0);
        for (auto& shift : shifts) {
            int start = shift[0];
            int end = shift[1];
            int d = shift[2] * 2 - 1;
            diff[start] += d;
            diff[end+1] -= d;
        }
        int cumsum = 0;
        for (int i = 0; i < s.size(); i++) {
            cumsum += diff[i];
            s[i] = (((s[i] - 'a' + cumsum) % 26 + 26) % 26) + 'a';
        }
        return s;
    }
};

int main() {
    Solution s;
    vector<vector<int>> inp {{4,8,0},{4,4,0},{2,4,0},{2,4,0},{6,7,1},{2,2,1},{0,2,1},{8,8,0},{1,3,1}};
    auto x = s.shiftingLetters("xuwdbdqik", inp);
    cout << x;
}