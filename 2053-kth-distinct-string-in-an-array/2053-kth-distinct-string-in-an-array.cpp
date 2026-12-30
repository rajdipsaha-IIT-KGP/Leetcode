class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int>mp;
        for(auto it : arr){
            mp[it]++;
        }
        string s = "";
        int cnt = 1;
        for(auto it : arr){
            if(mp[it] == 1 && cnt == k)
            return it;
            if(mp[it] == 1)
            cnt++;
        }
        return "";
    }
};