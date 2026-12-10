class Solution {
public:
   vector<int>delrow = {0,1,0,-1};
   vector<int>delcol = {-1,0,1,0};
   int mod = 1e9 + 7;
    int f(vector<vector<int>>& dp,vector<vector<int>>& grid,int row,int col,int n,int m){

        int result = 1;

        if(dp[row][col] != -1)
        return dp[row][col];

        for(int k = 0 ; k < 4 ; k++){
            int nrow = row + delrow[k];
            int ncol = col + delcol[k];

            if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && grid[nrow][ncol] > grid[row][col]){
               result = (result + f(dp,grid,nrow,ncol,n,m)) % mod;
            }
        }
    return dp[row][col] = result;
        
    }
    int countPaths(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>dp(n,vector<int>(m,-1));

        int ans = 0;

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
               ans = (ans + f(dp,grid,i,j,n,m)) % mod;
            }
        }

        return ans;
    }
};