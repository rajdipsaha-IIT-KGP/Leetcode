class Solution {
public:
    int f(vector<int>& nums,vector<int>& dp,int index,int n){
        if(index >= n)
        return 0;
        if(dp[index] != 1e9)
        return dp[index];

        return dp[index] = max(nums[index] + f(nums,dp,index + 2,n),f(nums,dp,index + 1,n));
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n,1e9);
        return f(nums,dp,0,n);
    }
};