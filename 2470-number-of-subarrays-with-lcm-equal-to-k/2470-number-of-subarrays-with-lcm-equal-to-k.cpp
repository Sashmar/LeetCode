class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        if(nums.size() == 1 && nums[0] == k) return 1;
        int count = 0;

        for(int i = 0 ; i < nums.size() - 1 ; i ++) {
            int l = nums[i];
            if(nums[i] == k) count ++;
            for(int j = i + 1 ; j < nums.size() ; j ++) {
                l = lcm(l, nums[j]);
                if(l == k) count ++;
                else if(l > k) break;
            }
        }

        if(nums[nums.size() - 1] == k) count ++;

        return count;
    }
};