class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_map<string,int>mp;
        unordered_map<int,string>mp1;
        int cnt = 0;

        unordered_set<int>st;

        for(int i = 0 ; i < recipes.size() ; i++){

            if(mp.find(recipes[i]) == mp.end()){
                mp[recipes[i]] = cnt;
                mp1[cnt] = recipes[i];
                st.insert(cnt);
                cnt++;
            }
        }

        for(int i = 0 ; i < ingredients.size() ; i++){
            for(auto it : ingredients[i]){
                if(mp.find(it) == mp.end()){
                    mp[it] = cnt;
                    mp1[cnt] = it;
                    cnt++;
                }
            }
        }

        queue<int>q;

        for(int i = 0 ; i < supplies.size() ; i++){
            if(mp.find(supplies[i]) == mp.end()){
                mp[supplies[i]] = cnt;
                mp1[cnt] = supplies[i];
                q.push(cnt);
                cnt++;
            } else{
                q.push(mp[supplies[i]]);
            }
        }
         
         vector<vector<int>>adj(cnt+1);

         vector<int>indegree(cnt+1,0);
         for(int i = 0 ; i < recipes.size() ; i++){
            indegree[mp[recipes[i]]] = ingredients[i].size();
            for(auto it : ingredients[i])
            adj[mp[it]].push_back(mp[recipes[i]]);
         }

         vector<string>ans;

         while(!q.empty()){
            int node = q.front();
            q.pop();
            if(st.find(node) != st.end()){
                ans.push_back(mp1[node]);
            }

            for(auto it : adj[node]){
                indegree[it]--;
                if(indegree[it] == 0)
                q.push(it);
            }
         }
         return ans;
    }
};