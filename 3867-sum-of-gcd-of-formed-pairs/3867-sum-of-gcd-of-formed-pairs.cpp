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

        if(prefixGcd.size() % 2 == 0) {
            while(prefixGcd.size() != 0) {
                int n = prefixGcd.size();
                int f = prefixGcd[0];
                int l = prefixGcd[prefixGcd.size() - 1];

                sum += gcd(f, l);

                prefixGcd.erase(prefixGcd.begin());
                prefixGcd.erase(prefixGcd.begin() + n - 1);
            }

            return sum;
        }


        else {
            while(prefixGcd.size() > 1) {
                int n = prefixGcd.size();
                int f = prefixGcd[0];
                int l = prefixGcd[prefixGcd.size() - 1];

                sum += gcd(f, l);

                prefixGcd.erase(prefixGcd.begin());
                prefixGcd.erase(prefixGcd.begin() + n - 1);
            }

            return sum;
        }

    }
};