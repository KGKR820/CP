#include <bits/stdc++.h>
using namespace std;
int findparent(int node, vector<int> &parent) {
  if (node == parent[node])
    return node;
  return parent[node] = findparent(parent[node], parent);
}
void connect(int u, int v, vector<int> &parent, vector<int> &rank) {
  int pu = findparent(u, parent);
  int pv = findparent(v, parent);
  if (rank[pu] >= rank[pv]) {
    rank[pu] += rank[pv];
    parent[pv] = pu;
  } else {
    rank[pv] += rank[pu];
    parent[pu] = pv;
  }
}
int minEdgesReq(int n, vector<vector<int>> &edges) {
  int siz = edges.size();
  vector<int> parent(n);
  vector<int> rank(n, 1);
  int extra = 0;
  int islands = 0;
  iota(parent.begin(), parent.end(), 0);
  for (int i = 0; i < siz; i++) {
    int pu = findparent(edges[i][0], parent);
    int pv = findparent(edges[i][1], parent);
    if (pu == pv)
      extra++;
    else
      connect(edges[i][0], edges[i][1], parent, rank);
  }
  for (int i = 0; i < n; i++) {
    if (parent[i] == i)
      islands++;
  }
  int req = islands - 1;
  if (extra < req)
    return -1;
  return req;
}
