class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> a;

        a.push(asteroids[0]);

        for(int i = 1 ; i < asteroids.size() ; i ++) {
            int d = 0;
            while(!a.empty()) {
                int c = a.top();
                if( c > 0 && asteroids[i] < 0 ) {
                    if(abs(c) > abs(asteroids[i])) {
                        break;
                    }
                    else if(abs(c) == abs(asteroids[i])) {
                        a.pop();
                        d = 1;
                        break;
                    }
                    else a.pop();
                }

                else {
                    a.push(asteroids[i]);
                    break;
                }

            }
            if(a.empty() && d == 0) a.push(asteroids[i]);
        }

        vector<int> v;
        if(a.empty()) return v;

        while(!a.empty()) {
            v.push_back(a.top());
            a.pop();
        }

        reverse(v.begin(), v.end());
        return v;
    }
};