#include <bits/stdc++.h>
using namespace std;
class Node {
public:
  int data;
  Node *left;
  Node *right;
  Node(int x) {
    data = x;
    left = right = NULL;
  }
};
void traversal(Node *root, vector<int> *ans) {
  if (root == nullptr) {
    return;
  }
  (*ans).push_back(root->data);
  traversal(root->left, ans);
  traversal(root->right, ans);
}
vector<int> preOrder(Node *root) {
  vector<int> ans;
  traversal(root, &ans);
  return ans;
}
