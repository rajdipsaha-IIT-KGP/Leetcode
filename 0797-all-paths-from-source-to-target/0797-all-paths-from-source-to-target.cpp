class Solution {
public:

   vector<vector<int>>ans;
   int n;
   void dfs(vector<vector<int>>&adj,int node,vector<int>& temp){
        temp.push_back(node);
        if(node == n - 1)
        ans.push_back(temp);
         for(auto it : adj[node]){
              dfs(adj,it,temp);
         }
         temp.pop_back();
   }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
       n = graph.size();
       vector<int>temp;
       dfs(graph,0,temp);
       return ans;
    }
};