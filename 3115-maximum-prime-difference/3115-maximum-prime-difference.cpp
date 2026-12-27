class Solution {
public:
    int maximumPrimeDifference(vector<int>& nums) {
        vector<int> a;
        for(int i = 0 ; i < nums.size() ; i ++) {
            if(nums[i] == 2) a.push_back(i);
            else if(nums[i] <= 1 || nums[i] % 2 == 0) continue;

            else {
                int check = 0;
                for(int j = 3 ; j * j <= nums[i] ; j += 2) {
                    if(nums[i] % j == 0) {
                        check = 1;
                        break;
                    }
                }
                if(!check) a.push_back(i); 
            }
        }

        if(a.size() == 1 || a.size() == 0) return 0;
        return a[a.size() - 1] - a[0];
    }
};