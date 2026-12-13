#include <bits/stdc++.h>
using namespace std;
int solve(vector<int> &arr, int k) {
  int sum = 0;
  int j = 0;
  int ans = 0;
  for (int i = 0; i < arr.size(); i++) {
    sum += arr[i];
    while (sum > k) {
      sum -= arr[j++];
    }
    ans += (i - j + 1);
  }
  return ans;
}
int subarray(vector<int> &arr, int l, int r) {
  return solve(arr, r) - solve(arr, l - 1);
}
int main() { return 0; }
