class Solution {
public:
#if 1
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> res(n, 0);
        stack<int> warmer{};
        for (int i = n-1; i >= 0; i--) {
            while (!warmer.empty() && 
                    temperatures[warmer.top()] <= temperatures[i]) { warmer.pop(); }
            if (!warmer.empty()) { res[i] = warmer.top() - i; }
            warmer.push(i); 
        }
        return res;
    }
#else
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> maxTemp(n, 0);
        maxTemp[n-1] = temperatures[n-1];
        for (int i = n-2; i >= 0; i--) {
            maxTemp[i] = max(temperatures[i], maxTemp[i+1]);
        }
        vector<int> res(n, 0);
        for (int i = 0; i < n-1; i++) {
            if (temperatures[i] < maxTemp[i]) {
                for (int j = i+1; j < n; j++) {
                    if (temperatures[j] > temperatures[i]) {
                        res[i] = j - i;
                        break;
                    }
                }
            }
        }
        return res;
    }
#endif
};
