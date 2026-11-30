class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, float>> timeMap{};
        int n = position.size();
        for (int i = 0; i < n; i++) {
            timeMap.push_back({position[i], ((float) (target-position[i]))/speed[i]});
        }
        sort(timeMap.begin(), timeMap.end());

        int fleetCnt{0};
        stack<float> times;
        for (int i = n-1; i >= 0; i--) {
            while (!times.empty() && times.top() < timeMap[i].second) { 
                times.pop(); 
            }
            if (times.empty()) { printf("%f\n", timeMap[i].second); fleetCnt++; }
            times.push(timeMap[i].second);
        }
        return fleetCnt;
    }
};
// [3, 3]
// [3, 4.5, 10, 3]
// [10, 4.5, 3, 3]
// target=17
// position=[8,12,16,11,7]
// speed=[6,9,10,9,7]
// time=[1.5, 0.55, 0.1, 0.66, 1.42]
// time=[1.42, 1.5, 0.66, 0.55, 0.1]