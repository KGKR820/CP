#include <bits/stdc++.h>
using namespace std;
int maxValue(int n) {
  int ans = 0;
  int i = 31;
  int cnt = 0;
  while (i >= 0) {
    if (cnt <= 1 and (n & 1 << i)) {
      cnt++;
      ans += 1 << i;
    } else {
      cnt = 0;
    }
  }
  i--;
  return ans;
}
int main() { return 0; }
