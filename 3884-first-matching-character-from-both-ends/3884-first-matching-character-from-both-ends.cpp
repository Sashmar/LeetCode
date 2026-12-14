class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i = 0 ; i < s.size() ; i ++) {
            if(s.size() - 1 - i < 0) return -1;
            else if(s[i] == s[s.size() - 1 - i]) return i;
        }

        return -1;
    }
};