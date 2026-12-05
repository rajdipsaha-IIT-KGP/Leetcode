class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>>q;
        vector<vector<int>>vis(n,vector<int>(m,0));

        vector<int>delrow = {0,1,0,-1};
        vector<int>delcol = {-1,0,1,0};

        int ans = 0;

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 0)
                continue;

                if(!vis[i][j]){
                    q.push({i,j});
                    vis[i][j] = 1;

                    while(!q.empty()){
                        int row = q.front().first;
                        int col = q.front().second;

                        q.pop();
                        int cnt = 4;

                        for(int k = 0 ; k < 4 ; k++){
                         int nrow = row + delrow[k];
                         int ncol = col + delcol[k];

                         if(nrow >= 0 && ncol >= 0 && nrow < n &&  ncol < m && !vis[nrow][ncol] && grid[nrow][ncol] == 1){
                            vis[nrow][ncol] = 1;
                            q.push({nrow,ncol});
                         }
                         if(nrow >= 0 && ncol >= 0 && nrow < n &&  ncol < m  && grid[nrow][ncol] == 1){
                            cnt--;
                         }
                        }

                      ans += cnt;
                    }
                }
            }
        }
        return ans;
    }
};