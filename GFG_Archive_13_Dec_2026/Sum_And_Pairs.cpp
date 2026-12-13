#include <bits/stdc++.h>
using namespace std;
long long pairAndSum(vector<int> &arr) {
  // code here
  int n = arr.size();
  long long ans = 0;
  for (int i = 0; i < 32; i++) {
    int set_bits = 0;
    for (int j = 0; j < n; j++) {
      if (arr[j] & (1 << i)) {
        set_bits++;
      }
    }
    ans += (1 << i) * ((set_bits * (set_bits - 1)) / 2);
  }
  return ans;
}
int main() { return 0; }
