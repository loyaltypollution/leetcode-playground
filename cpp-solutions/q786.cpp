#include <vector>
#include <set>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();
        auto cmp = [](pair<int,int> a, pair<int,int> b) {  return (a.first * b.second) < (a.second * b.first); }; 
        set<pair<int, int>, decltype(cmp)> s(cmp);
        for (int i=1; i <= min(k, n); i++) {
            for (int j=1; i * j <= k && i+j-1 < n; j++) {
                s.insert(make_pair(arr[i-1], arr[n-j]));
            }
        }
        set<pair<int, int>>::iterator it = s.begin();
        advance(it, k-1);
        pair<int, int> x = *it;
        vector<int> ans {x.first, x.second};
        return ans;
    }
};


int main() {
    Solution s;
    vector<int> arr {1,13,17,59};
    auto r = s.kthSmallestPrimeFraction(arr, 6);
}