#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;
int transform(string &s1, string &s2) {
  if (s1.length() != s2.length())
    return -1;

  unordered_map<char, int> hash1, hash2;

  for (char c : s1)
    hash1[c]++;

  for (char c : s2)
    hash2[c]++;

  if (hash1 != hash2)
    return -1;

  int i = s1.length() - 1;
  int j = s2.length() - 1;
  int ans = 0;

  while (i >= 0 && j >= 0) {
    if (s1[i] != s2[j]) {
      ans++;
    } else {
      j--;
    }
    i--;
  }

  return ans;
}
