#include <bits/stdc++.h>
using namespace std;
int largestSumCycle(vector<int> &edge) {
  // code here
  int n = edge.size();
  vector<int> indeg(n, 0);
  for (int i = 0; i < n; i++) {
    if (edge[i] != -1) {
      indeg[edge[i]]++;
    }
  }
  queue<int> q;
  for (int i = 0; i < n; i++) {
    if (indeg[i] == 0) {
      q.push(i);
    }
  }
  while (!q.empty()) {
    int node = q.front();
    q.pop();
    int next = edge[node];
    if (next != -1) {
      indeg[next]--;
      if (indeg[next] == 0) {
        q.push(next);
      }
    }
  }
  int ans = -1;
  vector<bool> visited(n, 0);
  for (int i = 0; i < n; i++) {
    if (indeg[i] > 0 and !visited[i]) {
      int node = i;
      int sum = 0;
      while (!visited[node]) {
        visited[node] = 1;
        node = edge[node];
        sum += node;
      }
      ans = max(ans, sum);
    }
  }
  return ans;
}
int main() { return 0; }

// Given an array edge[] of size n, there are n cells numbered from 0 to n - 1.
// Each cell has at most one outgoing edge. For every cell i:
//
// edge[i] is the cell reached from i in one step.
// edge[i] = -1 means that cell i has no outgoing edge.
//
// A cycle is a sequence of cells where, by following the outgoing edges, we
// eventually return to the starting cell. The sum of a cycle is the sum of the
// indices of all cells in that cycle.
//
// Return the maximum cycle sum. If there is no cycle, return -1.

// Solution => Kahn's Algorithm
