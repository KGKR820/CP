#include <bits/stdc++.h>
using namespace std;
void mergeTwoParts(vector<int> &arr) {
  int n = arr.size();
  int idx = -1;
  for (int i = 1; i < n; i++) {
    if (arr[i] < arr[i - 1]) {
      idx = i;
      break;
    }
  }
  if (idx == -1)
    return;
  vector<int> ans(n);
  int i = 0;
  int j = idx;
  int k = 0;
  while (i < idx and j < n) {
    if (arr[i] < arr[j]) {
      ans[k] = arr[i];
      i++;
    } else {
      ans[k] = arr[j];
      j++;
    }
    k++;
  }
  while (i < idx) {
    ans[k++] = arr[i];
    i++;
  }
  while (j < n) {
    ans[k++] = arr[j];
    j++;
  }
  arr = ans;
}
int main() {
  vector<int> arr = {-4, 6, 9, -1, 3};
  mergeTwoParts(arr);
  for (int ele : arr) {
    cout << ele << " ";
  }
  cout << endl;
  return 0;
}
