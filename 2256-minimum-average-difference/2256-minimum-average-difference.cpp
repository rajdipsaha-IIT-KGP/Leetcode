class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<ll>prefixSum(n,0);
        vector<ll>suffixSum(n,0);

        prefixSum[0] = 1LL * nums[0];
        suffixSum[n - 1] = 1LL * nums[n - 1];

        for(int i = 1 ; i < n ; i++){
          prefixSum[i] = 1LL * (prefixSum[i - 1] + nums[i]);
          suffixSum[n - i - 1] = 1LL * (suffixSum[n - i] + nums[n - i - 1]);
        }

        ll mn = prefixSum[n - 1] / n;
        int index = n - 1;

        for(int i = 0 ; i < n - 1 ; i++){
            ll diff = abs(1LL * (prefixSum[i] / (i + 1)) - 1LL * (suffixSum[i + 1] / (n - i - 1)));
            if(diff <= mn){
                if(diff == mn){
                    index = min(index,i);
                } else {
                    index = i;
                }
                mn = diff;
            }
        }

        return index;
    }
};