#include <bits/stdc++.h>
using namespace std;
string lexGreaterPermutation(string s, string target) {
  vector<int> freq(26, 0);
  for (int i = 0; i < s.length(); i++) {
    freq[s[i] - 'a']++;
  }
  int i = 0;
  string ans = "";
  while (i < target.length()) {
    if (freq[target[i] - 'a'] <= 0) {
      break;
    }
    freq[target[i] - 'a']--;
    ans.push_back(target[i]);
    i++;
  }
  if (ans.length() == target.length())
    return "";
  for (int j = target[i] - 'a' + 1; j < target.length(); j++) {
    if (freq[j] > 0) {
      freq[j]--;
      ans.push_back(j + 'a');
    }
  }
  for (int i = 0; i < 26; i++) {
    while (freq[i]) {
      ans.push_back('a' + i);
      freq[i]--;
    }
  }
  return ans;
}
