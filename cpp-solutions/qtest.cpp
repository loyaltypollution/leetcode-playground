#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        
        int start = 0, maxLen = 1;
        
        for (int i = 0; i < (int)s.length(); i++) {
            // Check for odd length palindromes
            int left = i, right = i;
            while (left >= 0 && right < (int)s.length() && s[left] == s[right]) {
                int currentLen = right - left + 1;
                if (currentLen > maxLen) {
                    start = left;
                    maxLen = currentLen;
                }
                left--;
                right++;
            }
            
            // Check for even length palindromes
            left = i;
            right = i + 1;
            while (left >= 0 && right < (int)s.length() && s[left] == s[right]) {
                int currentLen = right - left + 1;
                if (currentLen > maxLen) {
                    start = left;
                    maxLen = currentLen;
                }
                left--;
                right++;
            }
        }
        
        return s.substr(start, maxLen);
    }
};