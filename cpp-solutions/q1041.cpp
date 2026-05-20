#include <vector>
#include <string>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    bool isRobotBounded(string instructions) {
        int rotate = 0;
        int x = 0, y = 0;
        for (char& insn: instructions) {
            if (insn == 'L') {
                rotate = (rotate + 3) % 4;
            }
            else if (insn == 'R') {
                rotate = (rotate + 1) % 4;
            }
            else if (insn == 'G') {
                x += (rotate % 2) * (rotate - 2);
                y += ((rotate+1) % 2) * (rotate - 1);
            }
        }
        return (x == 0 && y == 0) || rotate != 0;
    }
};

int main() {
    Solution s;
    cout << s.isRobotBounded("GLRLLGLL");
}