class Solution {
public:
    
    bool f(string s,string p,int i,int j,vector<vector<int>>& dp,int n,int m){
        if(i == n && j == m)
        return true;
        if(j == m)
        return false;
       if(dp[i][j] != -1)
       return dp[i][j];

        bool firstMatch = ((i < n) && ((s[i] == p[j]) || (p[j] == '.')));
        bool ans = false;
        if(j + 1 < m && p[j+1] == '*'){
           ans = f(s,p,i,j+2,dp,n,m);
           if(firstMatch){
            ans = ans || f(s,p,i+1,j,dp,n,m);
           }
        } else{
            if(firstMatch)
            ans = f(s,p,i+1,j+1,dp,n,m);
        }
        return dp[i][j] = ans;

    }
    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return f(s,p,0,0,dp,n,m);
       
    }
};