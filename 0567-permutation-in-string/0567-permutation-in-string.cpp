class Solution {
public:
    bool checkInclusion(string s1, string s) {
        int n = s.size();
        int m = s1.size();
        if(n < m)
        return false;

        int l = 0;
        int r = 0;

        vector<int>h(26,0);

        for(int i = 0 ; i < m; i++){
            h[s1[i] - 'a']++;
        }

        vector<int>ans;
        int st = -1;
        
       int cnt = 0;
       
        while(r < n){
           if(h[s[r] - 'a'] > 0)
           cnt++;
           h[s[r] - 'a']--;

           while(cnt == m && l < n){
            if(r - l + 1 == m){
               ans.push_back(l);
            }
              
              h[s[l] - 'a']++;
              if(h[s[l] - 'a'] > 0)
              cnt--;
              l++;
           }
           r++;
        }
        if(ans.empty())
        return false;
        return true;
    }
};