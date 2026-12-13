#include <bits/stdc++.h>
using namespace std;
int minDiff(int k, vector<int> &arr) {
  int n = arr.size();
  vector<int> prefMin(n - k, arr[0]), prefMax(n - k, arr[0]),
      suffMin(n - k, arr[n - 1]), suffMax(n - k, arr[n - 1]);
  for (int i = 1; i < n - k; i++) {
    prefMin[i] = min(prefMin[i - 1], arr[i]);
    prefMax[i] = max(prefMax[i - 1], arr[i]);
    suffMin[n - k - i - 1] = min(suffMin[n - k - i], arr[n - i - 1]);
    suffMax[n - k - i - 1] = max(suffMax[n - k - i], arr[n - i - 1]);
  }

  int ans = INT_MAX;
  for (int i = 0; i <= n - k; i++) {
    int mn, mx;

    if (i == 0) {
      mn = suffMin[0];
      mx = suffMax[0];
    } else if (i == n - k) {
      mn = prefMin[n - k - 1];
      mx = prefMax[n - k - 1];
    } else {
      mn = min(prefMin[i - 1], suffMin[i]);
      mx = max(prefMax[i - 1], suffMax[i]);
    }

    ans = min(ans, mx - mn);
  }
  return ans;
}
int main() { return 0; }
