#include <bits/stdc++.h>
using namespace std;

int main() {

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;
    long long pref = 0;
    bool chk = true;

    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;
      pref += x;

      long long mn = 1LL * (i + 1) * (i + 2) / 2;

      if (pref < mn) {
        chk = false;
      }
    }

    cout << (chk ? "YES" : "NO") << "\n";
  }

  return 0;
}
