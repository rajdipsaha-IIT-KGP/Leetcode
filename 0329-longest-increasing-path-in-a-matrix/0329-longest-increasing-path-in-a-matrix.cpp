class Solution {
public:

    vector<int>delrow = {-1,0,1,0};
    vector<int>delcol = {0,1,0,-1};

    int f(vector<vector<int>>& dp,vector<vector<int>>& grid,int row,int col,int n,int m){
         
         if(dp[row][col] != -1)
         return dp[row][col];
         int res = 1;
         for(int k = 0 ; k < 4 ; k ++){
            int nrow = row + delrow[k];
            int ncol = col + delcol[k];

            if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && grid[nrow][ncol] > grid[row][col]){
                res = max(res,1 + f(dp,grid,nrow,ncol,n,m));
            }
         }
         return dp[row][col] = res;
    }
    int longestIncreasingPath(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>dp(n,vector<int>(m,-1));
        int mx = -1;

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ;j++){
                 mx = max(mx,f(dp,grid,i,j,n,m));
            }
        }
        return mx;
    }
};