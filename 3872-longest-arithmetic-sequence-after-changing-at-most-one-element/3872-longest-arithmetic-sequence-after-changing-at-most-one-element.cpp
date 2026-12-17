class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        if (nums.size() <= 3) return nums.size();
        vector<int> a = nums;
        int i = 0;
        int ans = 0;
        while(i < nums.size() - 1) {
            int change = 0;
            long long diff  = LLONG_MIN;
            int changed_index = 0;
            int j = 0;
            for(j = i + 1; j < nums.size() ; j ++) {
                if(diff == LLONG_MIN) {
                    diff = (long long)nums[j] - nums[j - 1];
                    continue;
                }

                if((long long)nums[j] - nums[j - 1] != diff && change == 0) {
                        long long mid = ((long long)nums[j] + nums[j - 2]) / 2;

                        if(j != nums.size() - 1 && i == j - 2 && (long long)nums[j + 1] - nums[j] == (long long)nums[j] - nums[j - 1]) {
                            diff = (long long)nums[j] - nums[j - 1];
                            nums[i] = nums[j - 1] - diff;
                            changed_index = i;
                            change = 1;
                            j ++;
                        }

                        else if(j != nums.size() - 1 && i == j - 2 && mid - nums[j - 2] == -(mid - nums[j]) && (long long)nums[j + 1] - nums[j] == mid - nums[j - 2]) {
                            change = 1;
                            changed_index = j - 1;
                            nums[j - 1] = mid;
                            diff = mid - nums[j - 2];
                            continue;
                        }

                        else {
                            nums[j] = nums[j - 1] + diff;
                            changed_index = j;
                            change = 1;
                        }
                    
                }

                else if((long long)nums[j] - nums[j - 1] != diff && change == 1) break;
            }

            ans = max(ans, j - i);
            nums[changed_index] = a[changed_index];
            i ++;

            if(j == nums.size()) break;
        }

        return ans;
    }
};