
class Solution {
public:
    int countValidStrings(int n, int k) {
        const long long mod = 1e9 + 7;

        vector<int> nums(n, 0);

        for(int i = 0; i < k; i++) {
            nums[i] = 26;
        }

        for(int i = k; i < n; i++) {
            nums[i] = 25;
        }

        long long ans = 1;

        for(int i = 0; i < n; i++) {
            ans = (ans * nums[i]) % mod;
        }

        return ans;
    }
};
