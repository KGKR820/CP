#include <bits/stdc++.h>
using namespace std;
int maximumLengthSubstring(string s) {
  int len = s.length();
  int mx = 2;
  vector<int> freq(26, 0);
  int i = 0;
  int cnt = 0;

  for (int c : s) {
    freq[c - 'a']++;
    cnt++;
    if (freq[c - 'a'] > 2) {
      while (i < len and s[i] != c) {
        freq[s[i] - 'a']--;
        i++;
        cnt--;
      }
      freq[s[i] - 'a']--;

      i++;
      cnt--;
    }
    mx = max(cnt, mx);
  }
  return mx;
}
