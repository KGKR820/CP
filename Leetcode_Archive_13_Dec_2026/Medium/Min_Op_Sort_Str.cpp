#include <bits/stdc++.h>
using namespace std;
int minOperations(string &s) {
  int n = s.length();
  if (n == 1)
    return 0;
  else if (n == 2 and s[0] > s[1]) {
    return -1;
  }
  char mn = 'z', mx = 'a';
  int cntmn = 0, cntmx = 0;
  for (char c : s) {
    if (c < mn) {
      mn = c;
    }
    if (c > mx) {
      mx = c;
    }
  }
  for (char c : s) {
    if (c == mn)
      cntmn++;
    else if (c == mx)
      cntmx++;
  }
  if (s[0] == mn or s[n - 1] == mx) {
    if (is_sorted(s.begin(), s.end())) {
      return 0;
    } else {
      return 1;
    }
  }

  if (s[0] != mn and s[n - 1] != mx) {
    if (s[0] == mx and s[n - 1] == mn and cntmx == 1 and cntmn == 1) {
      return 3;
    } else {
      return 2;
    }
  }
  return -1;
}
int main() { return 0; }
