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
            } else{

                while(j > 0 && s[i] != s[j]){
                    j = lps[j - 1];
                }
                if(s[i] == s[j]){
                   lps[i] = j + 1;
                   j++;
                }

            }
            i++;
        }
        return lps;

    }

    int kmp(string text,string pattern){
        int n = text.size();
        int m = pattern.size();

        string s = pattern + '%' + text;

        vector<int>lps = buildLPSArray(s);

        for(int i = m + 1 ; i <= m + n ; i++){
            if(lps[i] == m)
            return i - 2*m;
        }
        return -1;
    }
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();

        return kmp(haystack,needle);
    }
};