class Solution {
public:
    int reverseNum(int x){
        int c = 0;
        while(x){
          int rem = x % 10;
          c = c*10 + rem;
          x /= 10;
        }
        return c;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();

        set<int>st(nums.begin(),nums.end());

        for(int i = 0 ; i < n ; i++)
        {
            int revNum = reverseNum(nums[i]);
            if(st.find(revNum) == st.end()){
                return nums[i];
            }
        }
        return -1;
    }
};
