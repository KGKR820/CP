#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll MOD = 1e9 + 7;
int countBT(int h) {
  ll prev0 = 1;
  ll prev1 = 1;
  for (int i = 2; i <= h; i++) {
    ll curr = ((prev1 * prev1) % MOD + (2 * prev1 * prev0) % MOD) % MOD;
    prev0 = prev1;
    prev1 = curr;
  }
  return prev1;
}
int main() {
  int x;
  cin >> x;
  cout << countBT(x) << endl;
  return 0;
}
