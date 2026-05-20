#include <vector>
#include <list>
#include <algorithm>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        list<int> l;
        sort(deck.begin(), deck.end(), greater<>());
        l.push_front(deck[0]);
        for (int i = 1; i < deck.size(); ++i) {
            l.push_front(l.back());
            l.pop_back();
            l.push_front(deck[i]);
        }
        vector<int> v{ std::begin(l), std::end(l) };
        return v;
    }
};

int main() {
    Solution s;
    vector<int> nums {17,13,11,2,3,5,7};
    vector<int> x = s.deckRevealedIncreasing(nums);
    for (int& y: x) {
        cout << y;
    }
}