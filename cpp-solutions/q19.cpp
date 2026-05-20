#include <functional>
#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        function<int(ListNode*)> findNth;
        bool modified = false;
        findNth = [&](ListNode* itr) {
            if (!itr) return 0;
            int x = findNth(itr->next) + 1;
            if (x == n + 1) {
                itr->next = itr->next->next;             
                modified = true;
            }
            return x;
        };
        findNth(head);
        return modified ? head : head->next;
    }
};

int main() {
    Solution s;
    ListNode* second = new ListNode(2);
    ListNode* first = new ListNode(1, second);
    cout << s.removeNthFromEnd(first, 2);
}