#include <bits/stdc++.h>
using namespace std;
class Node {
public:
  int data;
  Node *left;
  Node *right;
  Node(int val) {
    data = val;
    left = right = nullptr;
  }
};

void help(Node *root, int loc, int &mx) {
  if (root->left != nullptr) {
    int val = root->left->data;
    mx = max(mx, loc - val);
    help(root->left, max(loc, val), mx);
  }
  if (root->right != nullptr) {
    int val = root->right->data;
    mx = max(mx, loc - val);
    help(root->right, max(loc, val), mx);
  }
}
int maxDiff(Node *root) {
  int mx = INT_MIN;
  help(root, root->data, mx);
  return mx;
}
