class Solution {
public:
    int flipLights(int n, int presses) {

        n = min(n,3);
        if(presses == 0)
        return 1;
        if(presses == 1){
            vector<int>nums = {2,3,4};
            return nums[n - 1];
        }
        if(presses == 2){
            vector<int>nums = {2,4,7};
            return nums[n - 1];
        }

        
        return 1 << n;
    }
};