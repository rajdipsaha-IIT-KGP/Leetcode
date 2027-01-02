class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        int f = -1;
        int se = -1;
        
        for(int i = 0 ; i < n ; i++){
          if(isdigit(s[i])){
             int num = s[i] - '0';
             if(num > f){
                se = f;
                f = num;
             }  else if (num < f && se < num) {
                     se = num;
             } 
          }
        }
        return se;
    }
};