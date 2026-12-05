class Solution {
public:
    string resultingString(string s) {
        int n = s.size();

        deque<char>dq;

        for(int i = 0 ; i < n ; i++){
            bool remove = false;
          if(!dq.empty() && ((abs(dq.back() - s[i]) == 1 )|| (s[i] == 'a' && dq.back() == 'z') || (s[i] == 'z' && dq.back() == 'a'))){
            dq.pop_back();
            remove = true;
          }
          if(!remove)
          dq.push_back(s[i]);
        }
        string ans = "";

        while(!dq.empty()){
            ans += dq.front();
            dq.pop_front();
        }
        return ans;
    }
};