class Solution {
public:
    
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n = grid1.size();
        int m = grid1[0].size();

        vector<vector<int>>vis1(n,vector<int>(m,0));
        queue<pair<int,int>>q;

        vector<int>delrow = {-1,0,1,0};
        vector<int>delcol = {0,1,0,-1};

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(!vis1[i][j] && grid1[i][j] == 1){
                    vis1[i][j] = 1;
                    q.push({i,j});

                    while(!q.empty()){
                        int row = q.front().first;
                        int col = q.front().second;

                        q.pop();
                        
                        for(int k = 0 ; k < 4 ; k++){
                            int nrow = row + delrow[k];
                            int ncol = col + delcol[k];

                            if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && grid1[nrow][ncol] == 1 && !vis1[nrow][ncol]){
                                vis1[nrow][ncol] = 1;
                                q.push({nrow,ncol});
                            }
                        }
                        
                    }
                }
            }
        }


        vector<vector<int>>vis2(n,vector<int>(m,0));
        int ans = 0;
         
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){

                bool isValid = true;
                if(!vis2[i][j] && grid2[i][j] == 1){
                    vis2[i][j] = 1;
                    q.push({i,j});

                    while(!q.empty()){
                        int row = q.front().first;
                        int col = q.front().second;

                        q.pop();
                        if(!vis1[row][col]){
                            isValid = false;
                        }
                        
                        for(int k = 0 ; k < 4 ; k++){
                            int nrow = row + delrow[k];
                            int ncol = col + delcol[k];

                            if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && grid2[nrow][ncol] == 1 && !vis2[nrow][ncol]){
                                vis2[nrow][ncol] = 1;
                                q.push({nrow,ncol});
                            }
                        }
                        
                    }
                    if(isValid)
                    ans++;
                }
            }
        }
     
     return ans;

    }
};