#include <bits/stdc++.h>
#include <vector>
using namespace std;

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};
void traversal(TreeNode *root, int targetSum, vector<int> &path,
               vector<vector<int>> &ans) {
  if (root == nullptr) {
    return;
  }
  targetSum -= root->val;
  path.push_back(root->val);

  if (targetSum == 0 and root->left == nullptr and root->right == nullptr) {
    ans.push_back(path);
  }
  traversal(root->left, targetSum, path, ans);
  traversal(root->right, targetSum, path, ans);

  path.pop_back();
}
vector<vector<int>> pathSum(TreeNode *root, int targetSum) {
  vector<vector<int>> ans;
  vector<int> path;
  traversal(root, targetSum, path, ans);
  return ans;
}
