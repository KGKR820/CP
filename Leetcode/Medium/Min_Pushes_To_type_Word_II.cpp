#include <bits/stdc++.h>
using namespace std;
int minimumPushes(string word) {
  vector<int> freq(26, 0);
  for (char c : word) {
    freq[c - 'a']++;
  }
  int k = 0;
  int mul = 1;
  int ans = 0;
  sort(freq.begin(), freq.end());
  for (int i = 25; i >= 0; i--) {
    if (freq[i] == 0)
      continue;
    ans += freq[i] * mul;
    k++;
    if (k % 8 == 0) {
      mul++;
    }
  }
  return ans;
}
int main() { cout << minimumPushes("aabbccddeeffgghhiiiiii"); }
