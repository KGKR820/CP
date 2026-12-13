#include <bits/stdc++.h>
#include <vector>
using namespace std;
string shortestBeautifulSubstring(string s, int k) {
  int n = s.length();
  vector<int> one;
  for (int i = 0; i < n; i++) {
    if (s[i] == '1') {
      one.push_back(i);
    }
  }
  if (one.size() < k)
    return "";
  string ans = s;
  for (int i = 0; i + k - 1 < one.size(); i++) {
    string curr = s.substr(one[i], one[i + k - 1] - one[i] + 1);
    if (ans.length() > curr.length() or
        (ans.length() == curr.length() and curr < ans)) {
      ans = curr;
    }
  }
  return ans;
}
