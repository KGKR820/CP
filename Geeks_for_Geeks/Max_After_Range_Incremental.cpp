#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int findMax(int n, vector<int> &a, vector<int> &b, vector<int> &k) {
  // code here
  vector<int> ans(n, 0);
  for (int i = 0; i < k.size(); i++) {
    ans[a[i]] += k[i];
    if (b[i] + 1 < n)
      ans[b[i] + 1] -= k[i];
  }
  int mx = ans[0];
  for (int i = 1; i < n; i++) {
    ans[i] += ans[i - 1];
    mx = max(ans[i], mx);
  }
  return mx;
}
