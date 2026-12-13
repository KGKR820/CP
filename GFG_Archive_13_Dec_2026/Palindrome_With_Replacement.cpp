#include <bits/stdc++.h>
using namespace std;
int minimumSum(string &s) {
  // code here
  int n = s.length();
  int i = 0;
  int j = n - 1;
  int ans = 0;
  char prev = '?';
  while (i <= j) {
    int diff = abs(s[i] - s[j]);
    if (diff >= 34) {
      s[i] = max(s[i], s[j]);
      s[j] = max(s[i], s[j]);
    } else if (diff != 0 and diff < 34) {
      return -1;
    }
    if (s[i] == '?') {
      i++;
      j--;
      continue;
    }
    if (prev != '?') {
      ans += abs(prev - s[i]);
    }
    prev = s[i];
    i++;
    j--;
  }
  return 2 * ans;
}
int main() {
  string s = "a???c??c????";
  cout << minimumSum(s);
  return 0;
}
