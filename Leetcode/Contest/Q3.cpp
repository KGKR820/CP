#include <bits/stdc++.h>
using namespace std;
const int MOD = 1000000007;
class Solution {
public:
  int minSwaps(vector<int> &nums, int a, int b) {
    int ans = 0;
    int c1 = 0;
    int c2 = 0;
    for (int i = 0; i < nums.size(); i++) {
      if (nums[i] < a) {
        ans = (ans + c1 + c2) % MOD;
      } else if (nums[i] <= b) {
        ans = (ans + c2) % MOD;
        c1++;
      } else {
        c2++;
      }
    }
    return ans;
  }
};
int main() { return 0; }
