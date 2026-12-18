class Solution {
public:
    int longestMountain(vector<int>& arr) {
        if(arr.size() < 3) return 0;
        int i = 0;
        int ans = 0;
        int j = 0;
        while(i < arr.size() - 2) {
            int inc = 0;
            int dec = 0;
            int wrong = 0;
            for(j = i + 1 ; j < arr.size() ; j ++) {
                if(arr[j] > arr[j - 1] && inc == 0) {
                    inc = 1;
                }
                else if(arr[j] < arr[j - 1] && inc == 0) {
                    wrong = 1;
                    break;
                }

                else if(arr[j] < arr[j - 1] && inc == 1 && dec == 0) {
                    dec = 1;
                }

                else if(arr[j] > arr[j - 1] && inc == 1 && dec == 1) {
                    break;
                }
                else if(arr[j] == arr[j - 1]) break;

            }

            if(inc == 1 && dec == 1 && wrong == 0) {
                ans = max(ans, j - i);
            }

            if(j == arr.size()) break;

            i ++;

            inc = 0;
            dec = 0;
            wrong = 0;

        }


        return ans;
    }
};