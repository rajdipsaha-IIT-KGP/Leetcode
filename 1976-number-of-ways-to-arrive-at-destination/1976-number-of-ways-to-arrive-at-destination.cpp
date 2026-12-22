class Solution {
public:
    typedef long long ll ;
    int  countPaths(int  n, vector<vector<int >>& roads) {

        ll mod = 1e9 + 7;
        ll m = roads.size();
        vector<vector<pair<ll ,ll >>>adj(n);


        for(ll i = 0 ; i < m ; i++){
          adj[roads[i][0]].push_back({roads[i][1],roads[i][2]});
          adj[roads[i][1]].push_back({roads[i][0],roads[i][2]});
        }

        vector<ll >ways(n,0);
        vector<ll >dist(n,LLONG_MAX);


        priority_queue<pair<ll ,ll >,vector<pair<ll ,ll >>,greater<pair<ll ,ll >>>pq;
        pq.push({0,0});

        ways[0] = 1;
        dist[0] = 0;

        while(!pq.empty()){
            ll distance_covered = pq.top().first;
            ll node = pq.top().second;

            pq.pop();

            for(auto it : adj[node]){
                ll edge_weight = it.second;
                ll nnode = it.first;

                if(1LL* distance_covered + 1LL * edge_weight < 1LL * dist[nnode]){
                    dist[nnode] = distance_covered + edge_weight;
                    ways[nnode] = ways[node];
                    pq.push({dist[nnode],nnode});
                } else if(distance_covered + edge_weight == dist[nnode]){
                    ways[nnode] = (ways[node] + ways[nnode]) % mod;
                }
            }
        }
        return ways[n - 1] % mod;
    }
};