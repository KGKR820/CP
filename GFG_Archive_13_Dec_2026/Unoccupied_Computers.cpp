#include <bits/stdc++.h>
using namespace std;
int solve(int n, string s) {
  vector<int> chk(26, 0);
  int ans = 0;
  for (int i = 0; i < s.length(); i++) {
    int idx = s[i] - 'A';
    if (chk[idx] == -1) {
      continue;
    }
    if (chk[idx] == 1) {
      n++;
      chk[idx] = 0;
    } else if (n == 0) {
      ans++;
      chk[idx] = -1;
    } else {
      chk[idx] = 1;
      n--;
    }
  }
  return ans;
}
int main() { return 0; }
