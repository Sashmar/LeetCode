class Solution {
public:
    int minLights(vector<int>& lights) {
        set<int> a;
        int n = lights.size();
        for(int i = 0 ; i < lights.size() ; i ++) a.insert(i);
        for(int i = 0 ; i < lights.size() ; i ++) {
            if(lights[i] != 0) {
                int l = max(0, i - lights[i]);
                int u = min(n - 1 , i + lights[i]);
                auto it = a.lower_bound(l);
                while(it != a.end() && *it <= u) {
                    it = a.erase(it);
                }
            }
        }

        if(a.size() == 1) return 1;

        int count = 0;

        int match = 0;

        for(auto it = a.begin() ; it != a.end() ; it ++) {
            auto nxt = next(it);
            if(match == 2) {
                count ++;
                match = 0;
            }
            else if(nxt == a.end() && match == 1) {
                count ++;
                match = 0;
            }
            else if(nxt == a.end()) count ++;

            else if(*it + 1 == *nxt) match ++;
            else if(*it + 1 == *nxt && match == 1) {
                count ++;
                match = 0;
            }

            else count ++;
        }

        return count;
    }
};