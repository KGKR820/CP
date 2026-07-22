#include <bits/stdc++.h>
#include <queue>
using namespace std;
int maxLossDays(vector<int> &arr) {
  priority_queue<int, vector<int>, greater<int>> pq;
  int ans = 0;
  int profit = 0;
  for (int i = 0; i < arr.size(); i++) {
    profit += arr[i];
    pq.push(arr[i]);
    while (!pq.empty() and profit - 2 * pq.top() > 0) {
      profit -= 2 * pq.top();
      pq.pop();
      ans++;
    }
  }
  return ans;
}

// Qn: You are given set of values and we have to find max no.of values we can
// convert to -ve while keeping prefsum >0 (i.e net_Profit > 0)
