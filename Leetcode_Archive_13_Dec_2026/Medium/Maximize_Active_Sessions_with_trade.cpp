#include <bits/stdc++.h>
using namespace std;
int maxActiveSectionsAfterTrade(string s) {
  int init = 0;
  vector<int> arr;
  int cnt = 0;

  for (int i = 0; i < s.length(); i++) {
    if (s[i] == '1') {
      init++;
      if (cnt != 0) {
        arr.push_back(cnt);
      }
      cnt = 0;
    } else {
      cnt++;
    }
  }

  if (cnt != 0) {
    arr.push_back(cnt);
  }

  cnt = 0;
  for (int i = 1; i < arr.size(); i++) {
    cnt = max(cnt, arr[i - 1] + arr[i]);
  }

  return cnt + init;
}
int main() {
  string s;
  cin >> s;
  cout << maxActiveSectionsAfterTrade(s);
}
