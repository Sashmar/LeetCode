class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        if(nums.size() <= 2) return nums.size();
        int ans = INT_MIN;
        vector<int> a = nums;
        int i = 0;
        while(i < nums.size() - 1) {
            int change = 0;
            int first_drop = -1;
            int j = 0;
            int changed_index = 0;
            for(j = i + 1; j < nums.size() ; j ++) {
                if(nums[j] < nums[j - 1] && change == 0) {
                    first_drop = j - 1;
                    if(j - 1 == i || nums[j] >= nums[j - 2]) {
                        nums[j - 1] = nums[j];
                        changed_index = j - 1;
                    }
                    else {
                        nums[j] = nums[j - 1];
                        changed_index = j;
                    }
                    change ++;
                }
                else if(change == 1 && nums[j] < nums[j - 1]) break;
            }
            if(change) {
                nums[changed_index] = a[changed_index];
            }
            ans = max(ans, j - i);
            if(j == nums.size()) break; 
            i = max(i + 1, first_drop);
        }
        

        return ans;
    }
};