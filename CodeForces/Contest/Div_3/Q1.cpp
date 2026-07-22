#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    string s;
    cin >> n >> s;

    int mxt = 0;
    int curr = 0;
    for (char c : s) {
      if (c == '#') {
        ++curr;
      } else {
        if (curr > 0) {
          mxt = max(mxt, (curr + 1) / 2);
          curr = 0;
        }
      }
    }
    if (curr > 0) {
      mxt = max(mxt, (curr + 1) / 2);
    }
    cout << mxt << '\n';
  }
  return 0;
}
