
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int len = 2;
        int mx = -1;
        int prev = -1e9;

        for(int i = 1; i < n; i++) {

            int curr = nums[i] - nums[i - 1];

            if(prev != -1e9 && curr == prev) {
                len++;
            } 
            else {
                mx = max(mx, len + 1);
                len = 2;

                if(i + 1 < n) {

                    int gap = nums[i + 1] - nums[i - 1];

                    if(gap % 2 != 0) {
                        prev = curr;
                        continue;
                    }

                    int d = gap / 2;

                    if(curr == d) {
                        prev = curr;
                        continue;
                    }

                    int left = 1;

                    for(int j = i - 1;
                        j >= 1 && nums[j] - nums[j - 1] == d;
                        j--) {
                        left++;
                    }

                    int right = 1;

                    for(int j = i + 1;
                        j < n - 1 && nums[j + 1] - nums[j] == d;
                        j++) {
                        right++;
                    }

                    mx = max(mx, left + right + 1);
                }
            }

            prev = curr;
        }

        mx = max(mx, len + 1);

        return min(mx, n);
    }
};
