#include <bits/stdc++.h>
using namespace std;
int maxIndexDifference(string &s) {
  // code here
  int start = s.length() - 1;
  int ans = -1;
  char nextLetter = 'b';
  for (int i = 0; i < s.length(); i++) {
    if (s[i] == 'a') {
      start = i;
      ans = 0;
      break;
    }
  }
  for (int i = start + 1; i < s.length(); i++) {
    if (s[i] != 'a' and s[i] < nextLetter) {
      ans = i - start;
    } else if (s[i] != 'a' and s[i] == nextLetter) {
      nextLetter++;
      ans = i - start;
    }
  }

  return ans;
}
int main() {
  string s;
  cin >> s;
  cout << maxIndexDifference(s);
}
