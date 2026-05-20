#include <functional>
#include <iostream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

/**
 * Definition for a binary tree node.
 */
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};
class Solution {
  std::vector<TreeNode *> res;
  std::unordered_map<std::string, int> mp;

public:
  std::string dfs(TreeNode *root) {
    if (!root)
      return "#";

    std::string left = dfs(root->left);
    std::string right = dfs(root->right);
    std::string str = left + "," + right + "," + to_string(root->val);

    ++mp[str];
    if (mp[str] == 2)
      res.push_back(root);
    return str;
  }
  vector<TreeNode *> findDuplicateSubtrees(TreeNode *root) {
    dfs(root);
    return res;
  }
};

int main() {
  Solution s;
  TreeNode *root = new TreeNode(1);
  root->left = new TreeNode(2);
  root->right = new TreeNode(3);
  root->left->left = new TreeNode(4);
  root->right->left = new TreeNode(2);
  root->right->left->left = new TreeNode(4);
  root->right->right = new TreeNode(4);
  auto ans = s.findDuplicateSubtrees(root);
  for (auto &node : ans) {
    cout << node->val << endl;
  }
}