#include <bits/stdc++.h>
using namespace std;
int uniqueXorTriplets(vector<int> &nums) {
  int n = nums.size();
  if (n <= 2) {
    return n;
  }
  int noOfBits = 0;
  while (n != 0) {
    n = n >> 1;
    noOfBits++;
  }
  return pow(2, noOfBits);
}
int main() { return 0; }
