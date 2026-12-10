class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();

        map<int,int>mp;
        for(int i = 0 ; i < n ; i++){
            mp[nums[i]] = i;
        }

        for(int i = 0 ; i < operations.size() ; i++){
            int x = nums[mp[operations[i][0]]];
          nums[mp[operations[i][0]]] = operations[i][1];
          mp[operations[i][1]] = mp[operations[i][0]];
          mp.erase(x);
        }
        return nums;
    }
};