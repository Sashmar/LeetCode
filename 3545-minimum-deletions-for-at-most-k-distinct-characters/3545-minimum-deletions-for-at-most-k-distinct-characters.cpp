class Solution {
public:
    int minDeletion(string s, int k) {
        int count = 0;
        map<char, int> mp;
        for(int i = 0 ; i < s.size() ; i ++) {
            mp[s[i]] ++;
        }

        if(mp.size() <= k) return count;

        vector<pair<char, int>> vec(mp.begin(), mp.end());

        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second < b.second;
        });

        size_t i = 0;
        while(i < vec.size()) {
            count += vec[i].second;

            vec.erase(vec.begin() + i);

            if(vec.size() == k) return count;
        }

        return count;

    }
};