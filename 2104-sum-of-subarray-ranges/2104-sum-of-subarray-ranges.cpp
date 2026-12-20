class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        if(nums.size() == 1) return 0;
        long long sum = 0;
        for(int i = 0 ; i < nums.size() - 1 ; i ++) {
            vector<int> a;
            a.push_back(nums[i]);
            int curr_min = nums[i];
            int curr_max = nums[i];
            for(int j = i + 1 ; j < nums.size() ; j ++) {
                a.push_back(nums[j]);
                curr_max = max(nums[j], curr_max);
                curr_min = min(nums[j], curr_min);
                sum += curr_max - curr_min;
            }
            a.clear();
        }


        return sum;
    }
};