class RecentCounter {
public:
    deque<int>dq;
    RecentCounter() {
         while(!dq.empty()){
            dq.pop_front();
         }
    }
    
    int ping(int t) {
        while(!dq.empty() && (t-3000 > dq.front()))
        dq.pop_front();
        dq.push_back(t);

        return dq.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */