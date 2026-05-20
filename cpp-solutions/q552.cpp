#include <vector>
#include <set>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        auto cmp = [](pair<int,int> a, pair<int,int> b) {  return (a.first * b.second) < (a.second * b.first); }; 
        multiset<pair<int, int>, decltype(cmp)> s(cmp);
        int n = quality.size();
        for (int i=0;i<n;i++) {
            s.insert(make_pair(quality[i], wage[i]));
        }
        auto l = s.begin(), r = s.begin();
        advance(r, k);
        vector<pair<int,int>> ss (l, r);
        double base = (double) ss[k-1].second / ss[k-1].first;
        double ans = 0;
        for (pair<int,int>& x: ss) {
            ans += (double) x.first * base;
        }
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> arr1 {3, 1, 10, 10, 1};
    vector<int> arr2 {4, 8, 2, 2, 7};
    auto r = s.mincostToHireWorkers(arr1, arr2, 3);
}