class Solution {
public:
    int longestMountain(vector<int>& arr) {
        if(arr.size() < 3) return 0;
        int i = 0;
        int ans = 0;
        int j = 0;
        while(i < arr.size() - 2) { // Elements before arr.size() < 3
            int inc = 0;
            int dec = 0;
            for(j = i + 1 ; j < arr.size() ; j ++) {
                if(arr[j] > arr[j - 1] && inc == 0) { // Starting the mountain
                    inc = 1;
                }
                else if(arr[j] < arr[j - 1] && inc == 0) break; // Declining before start
            

                else if(arr[j] < arr[j - 1] && inc == 1 && dec == 0) { // After inc, then slope
                    dec = 1;
                }

                else if(arr[j] > arr[j - 1] && inc == 1 && dec == 1) { // Inc after the dec, the dist is counted, since the distance upto that needs to be stored, what if it is a large mountain until then?
                    break;
                }
                else if(arr[j] == arr[j - 1]) break; // If they are equal

            }

            if(inc == 1 && dec == 1) {
                ans = max(ans, j - i);
            }

            if(j == arr.size()) break;

            i ++;

            inc = 0;
            dec = 0;

        }


        return ans;
    }
};