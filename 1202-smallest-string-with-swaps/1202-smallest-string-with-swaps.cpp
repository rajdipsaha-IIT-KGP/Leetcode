class Solution {
public:
    void bfs(vector<vector<int>>& adj,string& s,vector<int>& vis,int x){
       queue<int>q;
       q.push(x);

       vis[x] = 1;
       string str = "";
       str += s[x];
       vector<int>nums;
       nums.push_back(x);

       while(!q.empty()){
          int node = q.front();
          q.pop();

          for(auto it : adj[node]){
            if(!vis[it])
            {
             vis[it] = 1;
             q.push(it);
             str.push_back(s[it]);
             nums.push_back(it);
             }
          }
       }
       sort(str.begin(),str.end());
       sort(nums.begin(),nums.end());
       for(int i = 0 ; i < nums.size() ; i++){
         s[nums[i]] = str[i];
       }
       return;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>>adj(n);

        for(int i = 0 ; i < pairs.size() ; i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }
      vector<int>vis(n,0);
      for(int i = 0 ; i < n ; i++){
        if(!vis[i]){
            bfs(adj,s,vis,i);
        }
      }
       return s;
    }
};