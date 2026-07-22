#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;

  while (n--) {
    int s1, s2;
    cin >> s1 >> s2;

    vector<long long> a(s1);
    long long tot = 0;

    for (int i = 0; i < s1; i++) {
      cin >> a[i];
      tot += a[i];
    }

    vector<int> b(s2);
    for (int i = 0; i < s2; i++)
      cin >> b[i];

    sort(b.begin(), b.end(), greater<int>());

    vector<long long> pref(s1);

    pref[0] = a[0];
    for (int i = 1; i < s1; i++)
      pref[i] = pref[i - 1] + a[i];

    for (int j = 0; j < s2; j++) {
      int x = b[j];
      if (x == 0)
        continue;

      long long sum = pref[x - 1];

      if (sum <= 0) {
        tot -= 2 * sum;

        for (int i = 0; i < x; i++)
          a[i] = -a[i];

        pref[0] = a[0];
        for (int i = 1; i < s1; i++)
          pref[i] = pref[i - 1] + a[i];
      }
    }

    cout << tot << "\n";
  }

  return 0;
}
