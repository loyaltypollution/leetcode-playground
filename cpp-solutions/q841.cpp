#include <iostream>
#include <queue>
#include <unordered_set>
#include <vector>


using namespace std;

class Solution {
public:
  bool canVisitAllRooms(vector<vector<int>> &rooms) {
    queue<int> pq;
    unordered_set<int> visited;
    pq.push(0);

    while (!pq.empty()) {
      int v = pq.front();
      pq.pop();
      for (int &n : rooms[v]) {
        if (visited.contains(n))
          continue;
        visited.insert(n);
        pq.push(n);
      }
    }
    return (visited.size()+1)== rooms.size();
  }
};

int main() {
  Solution s;
  vector<vector<int>> rooms{{1,3},{3,0,1},{2},{0}};
  cout << s.canVisitAllRooms(rooms);
  return 0;
}