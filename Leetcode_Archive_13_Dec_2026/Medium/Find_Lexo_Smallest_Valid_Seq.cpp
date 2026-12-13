#include <bits/stdc++.h>
using namespace std;
vector<int> validSequence(string word1, string word2) {
  int n1 = word1.length();
  int n2 = word2.length();
  vector<int> last(n2, -1);
  int j = n2 - 1;
  for (int i = n1 - 1; i >= 0; i--) {
    if (word1[i] == word2[j]) {
      last[j] = i;
      j--;
      if (j < 0) {
        break;
      }
    }
  }
  bool change = false;
  int k = 0;
  vector<int> ans;
  for (int i = 0; i < n1; i++) {
    if (word1[i] == word2[k]) {
      ans.push_back(i);
      k++;
    } else if (!change and (k == n2 - 1 or last[k + 1] > i)) {
      ans.push_back(i);
      change = true;
      k++;
    }
    if (k == n2) {
      break;
    }
  }
  if (ans.size() == n2)
    return ans;
  return {};
}
int main() { return 0; }
