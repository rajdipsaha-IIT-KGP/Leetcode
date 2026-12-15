class DisjointSet{
    public:
   int n;
   vector<int>parent,size;

   DisjointSet(int n){
      parent.resize(n+1,0);
      size.resize(n+1,1);

      for(int i = 0 ; i <= n ; i++){
        parent[i] = i;
      }
   }

   int findUltimateParent(int node){
    if(node == parent[node])
    return node;
    return parent[node] = findUltimateParent(parent[node]);
   }

   void unionBySize(int u,int v){
    int pu = findUltimateParent(u);
    int pv = findUltimateParent(v);

    if(pu == pv)
    return ;
    if(size[pv] >= size[pu]){
        size[pv] += size[pu];
        parent[pu] = pv;
    } else{
        size[pu] += size[pv];
        parent[pv] = pu;
    }
   }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        vector<int>nums;

        DisjointSet ds(n);
        for(int i = 0 ; i < edges.size() ; i++){
            int u = edges[i][0];
            int v = edges[i][1];

            if(ds.findUltimateParent(u) != ds.findUltimateParent(v)){
              ds.unionBySize(u,v);
            }
            int nc = 0;

            for(int i = 1 ; i <= n ;i++){
                if(i == ds.parent[i])
                nc++;
            }
            nums.push_back(nc);
        }

        int x = -1;

        for(int i = nums.size() - 1 ; i >= 1 ;i--){
            if(nums[i] == nums[i - 1]){
                x = i;
                break;
            }
        }
        return {edges[x][0],edges[x][1]};
    }
};