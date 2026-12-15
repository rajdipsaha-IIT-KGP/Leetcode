class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        queue<pair<int,int>>q;
        vector<vector<int>>vis(n,vector<int>(m,0));

        vector<vector<int>>ans;

        vector<int>delrow = {-1,0,1,0};
        vector<int>delcol = {0,1,0,-1};


        for(int i = 0 ; i < n ; i ++){
            for(int j = 0 ; j < m ; j++){
                if(!vis[i][j] && land[i][j] == 1){
                    vis[i][j] = 1;
                    q.push({i,j});

                    int mnr = 1e9;
                    int mnc = 1e9;
                    int mxr = -1;
                    int mxc = -1;
                    
                    while(!q.empty()){
                       int row = q.front().first;
                       int col = q.front().second;

                       q.pop();

                       mnr = min(mnr,row);
                       mnc = min(mnc,col);
                       mxr = max(mxr,row);
                       mxc = max(mxc,col);

                       for(int k = 0 ; k < 4 ; k++){
                         int nrow = row + delrow[k];
                         int ncol = col + delcol[k];

                         if(nrow >= 0 && ncol >= 0 && nrow <  n && ncol < m && land[nrow][ncol] == 1 && !vis[nrow][ncol]){
                            vis[nrow][ncol] = 1;
                            q.push({nrow,ncol});
                         }
                       }
                    }

                    vector<int>temp = {mnr,mnc,mxr,mxc};
                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};