class Solution {
public:
   typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        priority_queue<int,vector<int>,greater<int>>pq;

        for(int i = 0 ; i < 2 ; i++){
            pq.push(abs(nums[i]));
        }

        for(int i = 2 ; i < n ;i++){
            if(pq.top() < abs(nums[i])){
             pq.pop();
             pq.push(abs(nums[i]));
            }
        }

        ll ans = 1LL;

        while(!pq.empty()){
            ans = ans * pq.top() * 1LL;
            pq.pop();
        }

        return abs(ans*1e5*1LL);

    }
};