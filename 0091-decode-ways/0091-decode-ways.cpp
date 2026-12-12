class Solution {
public:
    int f(string &s,vector<int>& dp, int i, int n) {
        if(i >= n)
            return 1;

        if(s[i] == '0')
            return 0;

        if(dp[i] != -1)
           return dp[i];

        int ans = f(s,dp, i+1, n);

        if(i+1 < n) {
            int num = (s[i]-'0')*10 + (s[i+1]-'0');

            if(num >= 10 && num <= 26) {
                ans += f(s,dp, i+2, n);
            }
        }

        return dp[i] = ans;
    }

    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n+1,-1);
        return f(s, dp, 0, n);
    }
};