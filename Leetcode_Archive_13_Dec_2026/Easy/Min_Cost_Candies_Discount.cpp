#include <bits/stdc++.h>
using namespace std;
int minimumCost(vector<int> &cost) {
  sort(cost.begin(), cost.end());
  int ans = 0;
  int count = 2;
  for (int i = cost.size() - 1; i >= 0; i--) {
    if (count == 0) {
      count = 2;
      continue;
    } else {
      count--;
      ans += cost[i];
    }
  }
  return ans;
}
int main() {}
