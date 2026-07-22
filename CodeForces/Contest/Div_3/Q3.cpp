#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  while (n--) {
    int m, a, b;
    cin >> m >> a >> b;
    vector<int> arr(m + 1);
    for (int i = 1; i <= m; i++)
      cin >> arr[i];

    int g = gcd(a, b);
    bool chk = true;
    for (int i = 1; i <= m; i++) {
      if ((arr[i] % g) != (i % g)) {
        chk = false;
        break;
      }
    }
    if (chk) {
      cout << "YES" << "\n";
    } else {
      cout << "NO" << "\n";
    }
  }
  return 0;
}
