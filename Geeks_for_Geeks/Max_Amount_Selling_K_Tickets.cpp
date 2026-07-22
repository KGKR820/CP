#include <bits/stdc++.h>
#include <queue>
using namespace std;
static const int MOD = 1000000007;
int maxAmount(vector<int> &arr, int k) {
  priority_queue<int> pq;
  for (int ele : arr) {
    pq.push(ele);
  }
  int ans = 0;
  while (!pq.empty() and k) {
    int t = pq.top();
    ans = (ans + t) % MOD;
    t--;
    k--;
    pq.pop();
    if (t) {
      pq.push(t);
    }
  }
  return ans;
}
