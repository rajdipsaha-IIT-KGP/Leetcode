class Solution {
public:
    int maxArea(vector<int>& nums) {
        int n = nums.size();
        int l = 0 ;
        int r = n - 1;
        int waterContent = 0;

        while(l <= r){
          waterContent = max(waterContent,(((r-l)*min(nums[l],nums[r]))));
          if(nums[l] >= nums[r]){
             r--;
          }
          else l++;
        }
        return waterContent;
    }
};