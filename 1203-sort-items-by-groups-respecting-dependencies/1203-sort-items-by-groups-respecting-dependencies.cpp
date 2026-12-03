class Solution {
public:
   vector<int>topoSort(vector<vector<int>>& adj,int n){
    vector<int>topo;
    vector<int>indegree(n,0);

     for(int i = 0 ; i < adj.size() ; i++){
        for(int j = 0; j < adj[i].size() ; j++){
            indegree[adj[i][j]]++;
        }
     }
      queue<int>q;

     for(int i = 0 ; i < indegree.size() ;i++){
       if(indegree[i] == 0)
       q.push(i);
     }

     while(!q.empty()){
        int node = q.front();
        q.pop();
        topo.push_back(node);

        for(auto it : adj[node]){
            indegree[it]--;
            if(indegree[it] == 0){
                q.push(it);
            }
        }
     }
     return topo;
   }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {


        vector<vector<int>>itemsGraph(n);
        

        int numberOfminusOnes = 0;
         
        for(int i = 0 ; i < group.size() ; i++){
           if(group[i] == -1)
           numberOfminusOnes++;
        }

        vector<vector<int>>groupGraph(m+numberOfminusOnes);


        for(int i = 0 ; i < beforeItems.size() ; i++){
            for(int j = 0 ; j < beforeItems[i].size() ; j++){
                 itemsGraph[beforeItems[i][j]].push_back(i);
            }
        }

        int id = m;

        for(int i = 0 ; i < group.size() ; i++){
            if(group[i] == -1){
                group[i] = id;
                id++;
            }
        }

         for(int i = 0 ; i < itemsGraph.size() ; i++){
            for(int j = 0 ; j < itemsGraph[i].size() ; j++){
                if(group[i] != group[itemsGraph[i][j]])
                 groupGraph[group[i]].push_back(group[itemsGraph[i][j]]);
            }
        }

       
        vector<int>topoSortOfGroup = topoSort(groupGraph,numberOfminusOnes+m);
        vector<int>topoSortOfItems = topoSort(itemsGraph,n);

        if(topoSortOfGroup.size() != numberOfminusOnes+m || topoSortOfItems.size() != n)
        return {};
        

        vector<int>ans;

       vector<vector<int>>mapping(numberOfminusOnes+m);

       for(int i = 0 ; i < topoSortOfItems.size() ; i++){
         mapping[group[topoSortOfItems[i]]].push_back(topoSortOfItems[i]);
       }
       
       for(int i = 0 ; i < topoSortOfGroup.size() ; i++){
         for(int j = 0 ; j < mapping[topoSortOfGroup[i]].size() ; j++){
            ans.push_back(mapping[topoSortOfGroup[i]][j]);
         }
       }
       
       return ans;
    }
};