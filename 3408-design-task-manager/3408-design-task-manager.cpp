class TaskManager {
public:
   priority_queue<pair<int,pair<int,int>>>pq;
   map<int,pair<int,int>>mp;
   int n;
    TaskManager(vector<vector<int>>& tasks) {
        n = tasks.size();
        for(int i = 0 ; i < n ; i++){
            pq.push({tasks[i][2],{tasks[i][1],tasks[i][0]}});
            mp[tasks[i][1]] = {tasks[i][0],tasks[i][2]};
        }
    }
    
    void add(int userId, int taskId, int priority) {
        pq.push({priority,{taskId,userId}});
        mp[taskId] = {userId,priority};
    }
    
    void edit(int taskId, int newPriority) {
        mp[taskId].second = newPriority;
        pq.push({newPriority,{taskId,mp[taskId].first}});
    }
    
    void rmv(int taskId) {
        mp.erase(taskId);
    }
    
    
int execTop() {
    while(!pq.empty()) {
        int taskId = pq.top().second.first;
        int priority = pq.top().first;

        if(mp.find(taskId) == mp.end() ||
           mp[taskId].second != priority) {
            pq.pop();
            continue;
        }

        int x = mp[taskId].first;
        mp.erase(taskId);
        pq.pop();

        return x;
    }

    return -1;
}

};

/**
 * Your TaskManager object will be instantiated and called as such:
 * TaskManager* obj = new TaskManager(tasks);
 * obj->add(userId,taskId,priority);
 * obj->edit(taskId,newPriority);
 * obj->rmv(taskId);
 * int param_4 = obj->execTop();
 */