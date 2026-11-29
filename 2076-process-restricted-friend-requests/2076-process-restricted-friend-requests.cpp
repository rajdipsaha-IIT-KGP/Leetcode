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
    if(node == parent[node])
    return node;

    return parent[node] = findUltimateParent(parent[node]);
 }

 void unionBySize(int u,int v){
    int pu = findUltimateParent(u);
    int pv = findUltimateParent(v);


    if(pu == pv)
    return;

    if(size[pu] >= size[pv]){
        size[pu] += size[pv];
        parent[pv] = pu;
    }
    else{
        size[pv] += size[pu];
        parent[pu] = pv;
    }
    return;
 }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet ds(n);
      vector<bool>ans;
        for(int i = 0 ; i < requests.size() ; i++){
          int pu = ds.findUltimateParent(requests[i][0]);
          int pv = ds.findUltimateParent(requests[i][1]);


         bool valid = true;
          for(int j = 0 ; j < restrictions.size() ; j++){
            int px = ds.findUltimateParent(restrictions[j][0]);
            int py = ds.findUltimateParent(restrictions[j][1]);

            if((px == pu && py == pv) || (px == pv && py == pu)){
                 valid = false;
                 break;
            } 
          }

          if(valid){
            ans.push_back(true);
            ds.unionBySize(requests[i][0],requests[i][1]);
          } else{
            ans.push_back(false);
          }
        }

        return ans;
    }
};