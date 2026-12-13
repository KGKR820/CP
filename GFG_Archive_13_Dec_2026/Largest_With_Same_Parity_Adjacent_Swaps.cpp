#include <bits/stdc++.h>
using namespace std;
bool compare(const int &a, const int &b) { return a > b; }
vector<int> lexicographicallyLargest(vector<int> &arr) {
  int idx = 0;
  bool odd = arr[0] % 2;
  int n = arr.size();
  int i = 1;
  while (i < n) {
    if (arr[i] % 2 != odd) {
      sort(arr.begin() + idx, arr.begin() + i, compare);
      idx = i;
      odd = !odd;
    }
    i++;
  }
  sort(arr.begin() + idx, arr.begin() + i, compare);
  return arr;
}
int main() {
  vector<int> arr = {1, 3, 4, 2};
  vector<int> ans = lexicographicallyLargest(arr);
  for (int ele : ans) {
    cout << ele << " ";
  }
  return 0;
}

// Given an array arr[], you are allowed to swap two adjacent elements, arr[i]
// and arr[i + 1] only if their sum is even. Find the lexicographically largest
// array that can be obtained by performing this operation any number of times,
// including zero times.

// Note: An array X is lexicographically larger than another array Y if, at the
// first position where they differ, X has the larger element.

// ANS :  A big even or odd cannot pass it's counterpart
//        So find breaking points of continous odd and even seq and sort in desc
//        order
