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

vector<int> findCommon(Node *r1, Node *r2) {
  vector<int> ans;
  stack<Node *> s1, s2;
  while (true) {
    while (r1 != nullptr) {
      s1.push(r1);
      r1 = r1->left;
    }
    while (r2 != nullptr) {
      s2.push(r2);
      r2 = r2->left;
    }
    if (s1.empty() or s2.empty()) {
      break;
    }
    Node *curr1 = s1.top();
    Node *curr2 = s2.top();
    if (curr1->data == curr2->data) {
      s1.pop();
      s2.pop();
      r1 = curr1->right;
      r2 = curr2->right;
      ans.push_back(curr1->data);
    } else if (curr1->data < curr2->data) {
      s1.pop();
      r1 = curr1->right;
      r2 = nullptr;
    } else {
      s2.pop();
      r2 = curr2->right;
      r1 = nullptr;
    }
  }
  return ans;
}
int main() { return 0; }
