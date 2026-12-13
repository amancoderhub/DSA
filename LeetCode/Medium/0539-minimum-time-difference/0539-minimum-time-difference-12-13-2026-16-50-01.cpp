class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        int n = timePoints.size();
        vector<int> mins;

        for (int i = 0; i < n; i++) {
        int h = stoi(timePoints[i].substr(0, 2)); // index 0 se 2 characters: "23" -> 23
        int m = stoi(timePoints[i].substr(3, 2)); // index 3 se 2 characters: "50" -> 50
        mins.push_back(h * 60 + m);
}
        int ans = 1440;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int diff = abs(mins[i] - mins[j]);
                int circularDiff = min(diff, 1440 - diff);
                ans = min(ans, circularDiff);
            }
        }
        return ans;
    }
};
