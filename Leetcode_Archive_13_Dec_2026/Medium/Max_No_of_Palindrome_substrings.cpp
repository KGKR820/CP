#include <bits/stdc++.h>
using namespace std;
int maxPalindromes(string s, int k) {
  int n = s.length();
  int ans = 0;
  vector<vector<bool>> chk(n, vector<bool>(n, 0));
  for (int l = 1; l <= n; l++) {
    for (int i = 0; i < n + 1 - l; i++) {
      int j = i + l - 1;
      if (s[i] == s[j] and chk[i + 1][j - 1]) {
        chk[i][j] = true;
        if (l >= k) {
          ans++;
        }
      }
    }
  }
  return ans;
}
int main() { return 0; }
