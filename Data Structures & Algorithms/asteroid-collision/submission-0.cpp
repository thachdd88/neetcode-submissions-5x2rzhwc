class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk{};
        for (int asteroid : asteroids) {
            while (1) {
                if (stk.empty() || (stk.top()*asteroid > 0) || 
                    (stk.top() < 0 && asteroid > 0)) { stk.push(asteroid); break; }
                else if (abs(stk.top()) > abs(asteroid)) { break; }
                else if (abs(stk.top()) == abs(asteroid)) { stk.pop(); break; }
                else { stk.pop(); }
            }
        }
        vector<int> res;
        while (!stk.empty()) {
            res.push_back(stk.top());
            stk.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};