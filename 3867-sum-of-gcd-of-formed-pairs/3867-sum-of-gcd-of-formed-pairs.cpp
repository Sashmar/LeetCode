class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        long long sum = 0;

        if(nums.size() == 1) return sum;

        vector<int> prefixGcd;

        int m = nums[0];
        prefixGcd.push_back(nums[0]);

        for(int i = 1 ; i < nums.size() ; i ++) {
            m = max(m, nums[i]);

            prefixGcd.push_back(gcd(m, nums[i]));
        }

        sort(prefixGcd.begin(), prefixGcd.end());
        int l = 0;
        int r = prefixGcd.size() - 1;
        if(prefixGcd.size() % 2 == 0) {
            while(l < r) {
                int f = prefixGcd[l];
                int b = prefixGcd[r];

                sum += gcd(f, b);

                l ++;
                r --;
            }

            return sum;
        }


        else {
            while(l != r) {
                int f = prefixGcd[l];
                int b = prefixGcd[r];

                sum += gcd(f, b);

                l ++;
                r --;
            }

            return sum;
        }

    }
};