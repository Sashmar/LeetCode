class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> check;
        unordered_map<string, int> mp;

        for(int i = 0 ; i < arr.size() ; i ++) {
            if(mp.find(arr[i]) == mp.end()) check.push_back(arr[i]);
            mp[arr[i]] ++; 
        }

        int count = 0;

        if(mp.size() < k) return "";

        for(int i = 0 ; i < check.size() ; i ++) {
            if(mp[check[i]] == 1) count ++;

            if(count == k) return check[i];
        }


        return "";
    }
};