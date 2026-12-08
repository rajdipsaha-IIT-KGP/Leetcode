class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int n = nums.size();
        int mx = -1e9;
        int mn = 1e9;

        int l = 0;
        int r = 0;

        int len = 0;
        map<int,int>mp;

        while(r < n){
            mp[nums[r]]++;

            while(mp.rbegin()->first - mp.begin()->first > limit){
             mp[nums[l]]--;
             if(mp[nums[l]] == 0)
             mp.erase(nums[l]);
             l++;
            }

            len = max(len,r-l+1);
            r++;

        }
        return len;
    }
};