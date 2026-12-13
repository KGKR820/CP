#include <bits/stdc++.h>
using namespace std;
int findKthSmall(vector<int> &arr, int k) {
  // code here
  sort(arr.begin(), arr.end());
  for (int ele : arr) {
    if (ele <= k) {
      k++;
    }
  }
  return k;
}
int main() {
  vector<int> arr = {1, 2, 3, 4};
  cout << findKthSmall(arr, 10) << endl;
  return 0;
}

// Given an array arr[] of distinct positive integers and a positive integer k.
// Consider an infinite sequence of natural numbers starting from 1. The task is
// to remove all elements present in arr[] from this sequence.
//
// Find the k-th smallest number in the remaining sequence.

// Ex : arr[] = [1, 9, 5, 2], k = 6 => ans = 10

// Solution : As the ans shall definetly be > k and if arr[i] <= k then ans
// shall be at least arr[i] + k and > k which is k + 1
// Take it like this
// we already have k and if arr[i] <=k it means we are checked out arr[i] from
// set of N <= k so we move to next natural number k +1
