#include <bits/stdc++.h>
using namespace std;
int getCount(string s, int k) {
  int n = s.length();
  int freq[26] = {0};
  int i = 0;
  // Count groups of consecutive identical characters
  while (i < n) {
    int j = i;
    // Find the end of the current group
    while (j < n && s[j] == s[i]) {
      j++;
    }
    // Increment the group count of the character
    freq[s[i] - 'a']++;
    // Move to the next group
    i = j;
  }
  int res = 0;
  // Count characters having exactly k groups
  for (int i = 0; i < 26; i++) {
    if (freq[i] == k) {
      res++;
    }
  }
  return res;
}
int main() { return 0; }
