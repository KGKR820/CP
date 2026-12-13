#include <bits/stdc++.h>
using namespace std;
int getMaxWeight(string &s) {
  // code here
  int n = s.length();
  vector<int> dp(n + 1, 0);
  for (int i = n - 1; i >= 0; i--) {
    // Init -> Single char score
    dp[i] = 1 + dp[i + 1];
    if (i + 1 < n) {
      // Pair check weight (same -> tog + pair)
      int pwt = (s[i] != s[i + 1]) ? 4 : 3;

      // Check if using it single or pair gives max score
      dp[i] = max(dp[i], pwt + dp[i + 2]);
    }
  }
  return dp[0];
}
int main() {
  string s;
  cin >> s;
  cout << getMaxWeight(s) << endl;

  return 0;
}

// Given a string s consisting only of the characters 'A' and 'B', you can
// toggle any character. A toggle changes 'A' to 'B' or 'B' to 'A'.

// The weight of a string is calculated using the following rules:

// An alternating adjacent pair ("AB" or "BA") contributes 4 to the weight.
// Each character can belong to at most one pair, so the pairs must not overlap.
// Every character that does not belong to any pair contributes 1 to the weight.
// Each toggle performed decreases the total weight by 1.

// Therefore, Weight = Weight of alternating adjacent pairs + Weight of
// characters that do not belong to any pair - Number of Toggles

// You can toggle characters to make adjacent characters different and form
// pairs. Find the maximum possible weight obtainable from the string by
// choosing pairs and toggling characters optimally.
