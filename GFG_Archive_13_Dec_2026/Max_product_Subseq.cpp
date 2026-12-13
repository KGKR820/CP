#include <bits/stdc++.h>
using namespace std;
int maxProduct(vector<int> &arr, int k) {
  int ans = 1;
  sort(arr.begin(), arr.end());
  int n = arr.size();
  for (int i = n - k; i < n; i++) {
    ans *= arr[i];
  }
  int neg = 1;
  int j = 0;
  while (j + 1 < k and arr[j] < 0 and arr[j + 1] < 0) {
    neg *= arr[j] * arr[j + 1];
    int curr = neg;
    for (int i = n - k + j + 2; i < n; i++) {
      curr *= arr[i];
    }
    if (ans < curr)
      ans = curr;
    j += 2;
  }
  return ans;
}
int main() { return 0; }
