#include <iostream>
#include <bit>

using namespace std;

class Solution {
public:
    int minimizeXor(int num1, int num2) {
        int c1 = popcount((unsigned int)num1);
        int c2 = popcount((unsigned int)num2);

        int i = 0;
        for (int k = c1; k > c2; k--) {
            while (i < 32 && (num1 & (1 << i)) == 0)
                i++;
            num1 ^= (1 << i);
        }

        cout << "first" << num1 << endl;

        i = 0;
        for (int k = c2; k > c1; k--) {
            while (i < 32 && (num1 & (1 << i)) != 0)
                i++;
            num1 |= (1 << i);            
       }

        return num1;
    }
};


int main() {
    Solution s;
    auto x = s.minimizeXor(8, 75);
    cout << x << endl;
}