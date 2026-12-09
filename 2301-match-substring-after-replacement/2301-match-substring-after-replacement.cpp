class Solution {
public:
    bool matchReplacement(string s, string t, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for(int i = 0 ; i < mappings.size() ; i++){
            mp[mappings[i][1]].insert(mappings[i][0]);
        }

        int n = s.size();
        int m = t.size();

        for(int i = 0 ; i+m <= n ; i++){
            int cnt = 0;
            bool isPossible = false;
            int k = i;
            int j = 0;
            while(cnt != m){
                if(s[k] == t[j] || (mp.find(s[k]) != mp.end() && mp[s[k]].find(t[j]) != mp[s[k]].end())){
                    cnt++;
                    j++;
                    k++;
                } else {
                    break;
                }
                if(cnt == m){
                    return true;
                }
            }
        }
        return false;
    }
};