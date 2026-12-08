class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int>h(256,0);

        for(int i = 0 ; i < m ; i++){
            h[t[i]]--;
        }

        int l = 0;
        int r = 0;

        int cnt = 0;
        int mn = 1e9;
        int st = -1;

        while(r < n){
            if(h[s[r]] < 0)
            cnt++;

            h[s[r]]++;

            while(cnt == m && l < n){
                if(mn > r - l + 1){
                    st = l;
                    mn = r - l + 1;
                }
                h[s[l]]--;
                if(h[s[l]] < 0)
                cnt--;
                l++;
            }

            r++;
        }
        if(st == -1)
        return "";
        return s.substr(st,mn);
    }
};