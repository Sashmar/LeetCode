class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& numsDivide) {
        sort(nums.begin(), nums.end());
        int count = 0 ;
        int result = numsDivide[0];
        for(int i = 1 ; i < numsDivide.size() ; i ++) result = gcd(result, numsDivide[i]);

        for(int i = 0 ; i < nums.size() ; i ++) {
            if(result % nums[i] == 0) break;
            else {
                count ++;
            }
        }

        if(count == nums.size()) return -1;

        return count;
    }
};