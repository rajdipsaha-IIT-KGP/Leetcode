class Solution {
public:
    int dfs(vector<vector<int>>& grid,int sr,int sc,vector<vector<int>>& vis){
        int n = grid.size();
        int m = grid[0].size();
        vis[sr][sc] = 1;
        vector<int>delrow = {-1,0,1,0};
        vector<int>delcol = {0,1,0,-1};
        int row = sr;
        int col = sc;
        int ans = grid[sr][sc];

        int mx = 0;

        for(int k = 0; k < 4 ; k++){
                int nrow = delrow[k] + row;
                int ncol = delcol[k] + col;
                if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && grid[nrow][ncol] != 0 && !vis[nrow][ncol]){
                   mx = max(mx,dfs(grid,nrow,ncol,vis));
                }               
            }
            vis[sr][sc] = 0;
             return ans + mx;
    }
    int bfs(vector<vector<int>>& grid,int sr,int sc){
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,pair<int,int>>>q;
        vector<vector<int>>vis(n,vector<int>(m,0));

        vis[sr][sc] = 1;

        q.push({0,{sr,sc}});
        int mx = -1;
        vector<int>delrow = {-1,0,1,0};
        vector<int>delcol = {0,1,0,-1};

        while(!q.empty()){

            int gold = q.front().first;
            int row = q.front().second.first;
            int col = q.front().second.second;

            q.pop();

            mx = max(gold,mx);
            for(int k = 0; k < 4 ; k++){
                int nrow = delrow[k] + row;
                int ncol = delcol[k] + col;

                if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && grid[nrow][ncol] != 0 && !vis[nrow][ncol]){
                    vis[nrow][ncol] = 1;
                    q.push({gold + grid[nrow][ncol],{nrow,ncol}});
                }
            }
        }
        return mx;
    }
    int getMaximumGold(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int ans = 0;
        vector<vector<int>>vis(n,vector<int>(m,0));

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] != 0){
                ans = max(ans,dfs(grid,i,j,vis));
                }
            }
        }
        return ans;
    }
};