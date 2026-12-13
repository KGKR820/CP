#include <bits/stdc++.h>
using namespace std;
string smallestPalindrome(string s) {
  vector<int> letters(26, 0);
  int n = s.length();
  int mid = (n - 1) / 2;

  for (char c : s)
    letters[c - 'a']++;

  string ans(n, ' ');
  int k = 0;

  for (int i = 0; i < 26; i++) {
    if (letters[i] % 2 == 1) {
      ans[mid] = 'a' + i;
      letters[i]--;
    }

    while (letters[i] > 0) {
      ans[k] = ans[n - k - 1] = 'a' + i;
      k++;
      letters[i] -= 2;
    }
  }

  return ans;
}
int main() { cout << smallestPalindrome("yey"); }
