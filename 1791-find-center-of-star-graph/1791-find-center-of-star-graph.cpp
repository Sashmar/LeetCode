class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges[0][0];
        int m = edges[0][1];

        int a = edges[1][0];
        int b = edges[1][1];


        if(n == a || n == b) return n;
        else return m; 
    }
};