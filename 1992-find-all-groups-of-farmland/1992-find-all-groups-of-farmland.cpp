class Solution {
public:

    vector<vector<int>> answer;

    void checkdist(vector<vector<int>>& land, int i, int j, int m, int n) {
        int r_limit = m - 1;
        int c_limit = n - 1;
        for(int a = i ; a < m ; a ++) {
            if(land[a][j] != 1) {
                r_limit = a - 1;
                break;
            }
        }

        
        for(int a = j + 1 ; a < n ; a ++) {
            bool check = true;
            for(int b = i ; b <= r_limit ; b ++) {
                if(land[b][a] != 1) {
                    check = false;
                    break;
                } 
            }

            if(!check) {
                c_limit = a - 1;
                break;
            }
        }

        for(int r = i ; r <= r_limit ; r ++) {
            for(int c = j ; c <= c_limit ; c ++) {
                land[r][c] = 0;
            }
        }

        answer.push_back({i, j, r_limit, c_limit});
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        for(int i = 0 ; i < m ; i ++) {
            for(int j = 0 ; j < n ; j ++) {
                if(land[i][j] == 1) checkdist(land, i, j, m, n);
            }
        }

        return answer;
    }
};