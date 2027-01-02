class Solution {
public:
    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n = moveTime.size();
        int m = moveTime[0].size();

        

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        pq.push({0,{0,0}});

        vector<int>delrow = {-1,0,1,0};
        vector<int>delcol = {0,1,0,-1};

        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));

        while(!pq.empty()){
            int t = pq.top().first;
            int row = pq.top().second.first;
            int col = pq.top().second.second;

            pq.pop();

            if(row == n - 1 && col == m - 1){
                return t;
            }

            for(int k = 0 ; k < 4 ; k++){
                int nrow = row + delrow[k];
                int ncol = col + delcol[k];

                if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m){
                    int newt = max(t,moveTime[nrow][ncol]) + 1;
                    if(dist[nrow][ncol] > newt){
                        dist[nrow][ncol] = newt;
                        pq.push({newt,{nrow,ncol}});
                    }
                }
            }
        }
        return 0;
    }
};