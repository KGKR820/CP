#include <bits/stdc++.h>
using namespace std;
int countFriendsPairings(int n) {
  int a = 1;
  int b = 1;
  for (int i = 2; i < n + 1; i++) {
    int temp = b;
    b = b + (i - 1) * a;
    a = temp;
  }
  return b;
}
int main() {
  for (int i = 0; i < 5; i++) {
    cout << countFriendsPairings(i) << endl;
  }
  return 0;
}
