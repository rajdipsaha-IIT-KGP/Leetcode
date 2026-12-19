class Solution {
public:

    vector<int>buildLPSArray(string s){
        int n = s.size();
        vector<int>lps(n,0);

        int i = 1;
        int j = 0;

        while(i < n){
            if(s[i] == s[j]){
                lps[i] = j + 1;
                j++;
            }
            else{
                while(j > 0 && s[i] != s[j]){
                    j = lps[j - 1];
                }
                if(s[i] == s[j])
                lps[i] = j + 1;
            }
            i++;
        }
        return lps;
    }

    int kmp(string pattern,string text){
        string s = pattern + '$' + text;
        vector<int>lps = buildLPSArray(s);

        int n = pattern.size();
        int m = text.size();

        for(int i = n + 1 ; i <= m + n ; i++){
            if(lps[i] == n)
            return i - 2*n;
        }
        return -1;
    }
    bool isPrefixString(string s, vector<string>& words) {
    string str = "";

    for(int i = 0; i < words.size(); i++) {
        str += words[i];

        if(str.size() >= s.size()) {
            return kmp(s, str) == 0 && str.size() == s.size();
        }
    }

    return false;
}
};