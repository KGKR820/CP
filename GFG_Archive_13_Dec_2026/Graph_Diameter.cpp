#include <bits/stdc++.h>
using namespace std;
int diameter(vector<vector<int>> &adj) {
  // Code here
  int n = adj.size();
  queue<int> q;
  q.push(0);
  int one_end;
  vector<int> vis(n, 0);
  vis[0] = 1;
  while (!q.empty()) {
    int tp = q.front();
    q.pop();
    for (int node : adj[tp]) {
      if (!vis[node]) {
        one_end = node;
        q.push(node);
      }
    }
  }
  q.push(one_end);
  vis[one_end] = 0;
  vector<int> dist(n, 0);
  while (!q.empty()) {
    int tp = q.front();
    q.pop();
    for (int node : adj[tp]) {
      if (vis[node]) {
        dist[node] = dist[tp] + 1;
        q.push(node);
      }
    }
  }
  return *max_element(dist.begin(), dist.end());
}
int main() { return 0; }

// Qn : Given an undirected connected graph with V vertices numbered from 0 to V
// - 1, represented as an adjacency list adj[][], where adj[u] contains all
// vertices directly connected to vertex u. Find the diameter of the graph.
// Diameter of a graph is the number of edges in the longest path between any
// two vertices in the graph. Note : Graph Does not contain cycles.
//
// Soln:
//      1. Do BFS from '0' and find one end of diameter
//      2. Again do BFS now with dist vector from one_end to find the other end
//      of the diameter (i.e length of diameter)
