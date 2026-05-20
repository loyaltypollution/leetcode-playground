#include <vector>
#include <unordered_set>
#include <functional>
#include <iostream>

using namespace std;

class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int, unordered_set<int>> scan;
        scan[0].insert(-1);
        int curr = 0, triplets = 0;
        for(int j=0; j<n; j++) {
            curr ^= arr[j];
            for (int i: scan[curr]) {
                triplets += j - i - 1;
            }
            scan[curr].insert(j);
        }
        return triplets;
    }
};

int main() {
    Solution s;
    vector<int> arr {2,3,1,6,7};
    auto r = s.countTriplets(arr);
    cout << r;
}