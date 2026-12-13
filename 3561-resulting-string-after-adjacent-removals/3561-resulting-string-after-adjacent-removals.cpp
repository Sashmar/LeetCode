class Solution {
public:
    string resultingString(string s) {
        stack<char> a;
        
        for(int i = 0 ; i < s.size() ; i ++) {
            if(a.empty()) a.push(s[i]);

            else {
                char b = a.top();
                char c = 'a' + (b - 'a' + 1) % 26;
                char d = 'a' + (s[i] - 'a' + 1) % 26;
                if(c == s[i] || d == b) a.pop();
                else a.push(s[i]);
            }
        }


        if(a.empty()) return "";

        string g = "";
        while(!a.empty()) {
            g += a.top();
            a.pop();
        }

        reverse(g.begin(), g.end());
        return g;
    }
};