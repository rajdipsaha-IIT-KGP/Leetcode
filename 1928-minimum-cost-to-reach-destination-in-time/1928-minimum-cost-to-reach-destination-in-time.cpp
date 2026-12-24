class Solution {
public:
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {
        int n = passingFees.size();
        int m = edges.size();

        vector<vector<pair<int,int>>>adj(n);

        for(int i = 0 ; i < m ; i++){
            adj[edges[i][0]].push_back({edges[i][1],edges[i][2]});
            adj[edges[i][1]].push_back({edges[i][0],edges[i][2]});
        }


        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        vector<vector<int>>cost(maxTime+1,vector<int>(n,INT_MAX));
        cost[0][0] = passingFees[0];

        pq.push({passingFees[0],{0,0}}); //{cost,{time,node}}

        while(!pq.empty()){
           int c = pq.top().first;
           int t = pq.top().second.first;
           int node = pq.top().second.second;

           

           pq.pop();

           

           if(node == n - 1)
           return c;

           for(auto it : adj[node]){
             int total_cost = c + passingFees[it.first];
             if(t+it.second <= maxTime && total_cost < cost[t+it.second][it.first]){
                cost[t+it.second][it.first] = total_cost;
                pq.push({total_cost,{t+it.second,it.first}});
             }
           }
        }
        return -1;
    }
};