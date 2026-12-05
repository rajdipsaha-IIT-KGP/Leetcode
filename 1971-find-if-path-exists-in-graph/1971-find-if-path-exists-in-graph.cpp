
class DisjointSet{
public:
 vector<int>parent,size;
 DisjointSet(int n){
    parent.resize(n,0);
    size.resize(n,1);

    for(int i = 0 ; i < n ; i++){
        parent[i] = i;
    } 
 }

 int findUltimateParent(int node){
    if(node == parent[node]){
        return node;
    }
    return parent[node] = findUltimateParent(parent[node]);
 }

  void unionBySize(int u,int v){
    int pu = findUltimateParent(u);
    int pv = findUltimateParent(v);

    if(pu == pv)
    return;

    if(size[pu] >= size[pv]){
        parent[pv] = pu;
        size[pu] += size[pv];
    } else {
        parent[pu] = pv;
        size[pv] += size[pu];
    }
    return;
  }
};
class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        DisjointSet ds(n);

        for(int i = 0 ; i < edges.size() ; i++){
            ds.unionBySize(edges[i][0],edges[i][1]);
        }
        if(ds.findUltimateParent(source) == ds.findUltimateParent(destination))
        return true;
        return false;
    }
};