#include <bits/stdc++.h>
#include <queue>
#include <unordered_map>
using namespace std;
class Node {
public:
  int data;
  Node *left, *right;
  Node(int x) {
    data = x;
    left = right = nullptr;
  }
};
bool areAnagrams(Node *root1, Node *root2) {

  queue<Node *> q1;
  queue<Node *> q2;
  if (root1 == nullptr or root2 == nullptr) {
    return root1 == root2;
  }
  q1.push(root1);
  q2.push(root2);
  while (!q1.empty() and !q2.empty()) {
    int n1 = q1.size();
    int n2 = q2.size();
    if (n1 != n2) {
      return false;
    }
    unordered_map<int, int> map;
    for (int i = 0; i < n1; i++) {
      Node *tp1 = q1.front();
      Node *tp2 = q2.front();
      q1.pop();
      q2.pop();
      map[tp1->data]++;
      map[tp2->data]--;
      if (tp1->left != nullptr) {
        q1.push(tp1->left);
      }
      if (tp1->right != nullptr) {
        q1.push(tp1->right);
      }
      if (tp2->left != nullptr) {
        q2.push(tp2->left);
      }
      if (tp2->right != nullptr) {
        q2.push(tp2->right);
      }
    }
    for (pair<int, int> p : map) {
      if (p.second != 0) {
        return false;
      }
    }
  }
  return q1.empty() and q2.empty();
}
