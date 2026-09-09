class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int ans = 0;
        int minVal = arrays[0].front();
        int maxVal = arrays[0].back();

        for (int i = 1; i < arrays.size(); i++) {
            int currentMin = arrays[i].front();
            int currentMax = arrays[i].back();

            // Current minimum with the maximum 
            ans = max(ans, maxVal - currentMin);

            // Current maximum with the minimum
            ans = max(ans, currentMax - minVal);

            // Update global min and max
            minVal = min(minVal, currentMin);
            maxVal = max(maxVal, currentMax);
        }

        return ans;
    }
};
