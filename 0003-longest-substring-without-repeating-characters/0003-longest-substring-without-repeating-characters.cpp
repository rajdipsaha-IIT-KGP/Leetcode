class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();

        map<char,int>mp;

        int l = 0;
        int r = 0;
        int  mx = 0;
        
        while(r < n){
            if(mp.find(s[r]) != mp.end()){
                if(mp[s[r]] >= l){
                    l = mp[s[r]] + 1;
                }
            }

            mp[s[r]] = r;
            mx = max(mx,r - l + 1);
            r++;
        }
        return mx;
    }
};