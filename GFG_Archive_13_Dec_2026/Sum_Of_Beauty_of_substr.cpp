#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int beautySum(string &s) {
  // code here
  int n = s.length();
  int ans = 0;
  for (int i = 0; i < n; i++) {
    vector<int> freq(26, 0);
    for (int j = i; j < n; j++) {
      freq[s[j] - 'a']++;
      int mx = 0;
      int mn = n;
      for (int k = 0; k < 26; k++) {
        if (freq[k] != 0) {
          mx = max(freq[k], mx);
          mn = min(freq[k], mn);
        }
      }
      ans += mx - mn;
    }
  }
  return ans;
}
int main() { return 0; }
