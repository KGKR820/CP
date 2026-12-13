#include <bits/stdc++.h>
using namespace std;
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
vector<int> nodesBetweenCriticalPoints(ListNode *head) {
  int prev = -1;
  int idx = 0;
  int min_idx = -1;
  int prev_idx = -1;
  int mn = -1;
  while (head != nullptr and head->next != nullptr) {
    idx++;
    int curr = head->val;
    int nxt = head->next->val;
    if (prev != -1 and (prev < curr and curr > nxt) or
        (prev > curr and curr < nxt)) {
      if (min_idx == -1) {
        min_idx = idx;
        prev_idx = idx;
      } else {
        if (mn == -1) {
          mn = idx - prev_idx;
        } else {
          mn = min(mn, idx - prev_idx);
        }

        prev_idx = idx;
      }
    }
    prev = curr;
    head = head->next;
  }
  return {mn, (prev_idx == min_idx) ? -1 : prev_idx - min_idx};
}
int main() { return 0; }
