#include <bits/stdc++.h>
using namespace std;
int maxFruits(vector<int> &arr, int m) {
  int n = arr.size();
  if (n <= m) {
    int sum = 0;
    for (int ele : arr) {
      sum += ele;
    }
    return sum;
  }

  int ans = 0;
  int sum = 0;
  for (int i = 0; i < m; i++) {
    sum += arr[i];
  }
  ans = sum;
  for (int i = 1; i < n; i++) {
    sum = sum - arr[i - 1] + arr[(i + m - 1) % n];
    ans = max(ans, sum);
  }

  return ans;
}
