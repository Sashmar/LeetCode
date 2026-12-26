class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> a;
        for(int i = 0 ; i < bulbs.size() ; i ++) a[bulbs[i]] ++;
        vector<int> b;

        for(const auto& pair: a) {
            if(pair.second % 2 != 0) b.push_back(pair.first);
        }

        sort(b.begin(), b.end());

        return b;
    }
};