class Solution {
public:
   void f(vector<string>& ans,string& s,int n,int bracketUsed,int balance){
    if(bracketUsed == 2*n){
        if(balance == 0)
        ans.push_back(s);
        return;
    }
    s.push_back('(');
    f(ans,s,n,bracketUsed+1,balance+1);
    s.pop_back();
    s.push_back(')');
    if(balance > 0)
    f(ans,s,n,bracketUsed+1,balance - 1);
    s.pop_back();
   }
    vector<string> generateParenthesis(int n) {
        string s;
        vector<string>ans;
        f(ans,s,n,0,0);
        return ans;
    }
};