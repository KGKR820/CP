#include <bits/stdc++.h>
using namespace std;
bool isNegativeWeightCycle(int V, vector<vector<int>> &edges) {
  // code here
  int INF = 1e9;
  vector<int> dist(V, INF);
  dist[0] = 0;
  for (int i = 0; i < V - 1; i++) {
    for (int j = 0; j < edges.size(); j++) {
      int u = edges[j][0];
      int v = edges[j][1];
      int wt = edges[j][2];
      if (dist[u] != INF and dist[u] + wt < dist[v]) {
        dist[v] = dist[u] + wt;
      }
    }
  }
  for (int j = 0; j < edges.size(); j++) {
    int u = edges[j][0];
    int v = edges[j][1];
    int wt = edges[j][2];
    if (dist[u] != INF and dist[u] + wt < dist[v]) {
      return true;
    }
  }
  return false;
}
