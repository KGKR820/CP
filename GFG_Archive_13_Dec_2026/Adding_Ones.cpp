#include <bits/stdc++.h>
using namespace std;
vector<int> update(int n, vector<int> &updates) {
  // code here
  vector<int> ans(n, 0);
  for (int i = 0; i < updates.size(); i++) {
    ans[updates[i] - 1]++;
  }
  int p = 0;
  for (int i = 0; i < n; i++) {
    p += ans[i];
    ans[i] = p;
  }
  return ans;
}
int main() {
  vector<int> nums = {1, 1, 2, 3};
  vector<int> ans = update(3, nums);
  for (int ele : ans) {
    cout << ele << " ";
  }
  return 0;
}
