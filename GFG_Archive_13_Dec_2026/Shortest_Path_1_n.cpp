#include <bits/stdc++.h>
using namespace std;
int minimumStep(int n) {
  // code here
  int ans = 0;
  while (n != 1) {
    if (n % 3 == 0) {
      n = n / 3;
    } else {
      n -= 1;
    }
    ans++;
  }
  return ans;
}
int main() { return 0; }
