class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();

        vector<int> ans(n, 1);

        // lastRain[lake] = last day when this lake got rain
        unordered_map<int, int> lastRain;

        // Stores days where we can dry a lake
        set<int> dryDays;

        for (int i = 0; i < n; i++) {

            // Dry day
            if (rains[i] == 0) {
                dryDays.insert(i);
                continue;
            }

            int lake = rains[i];
            if (lastRain.count(lake)) {

                auto it = dryDays.upper_bound(lastRain[lake]);

                
                if (it == dryDays.end())
                    return {};

                
                ans[*it] = lake;
                dryDays.erase(it);
            }

            // Today rains
            ans[i] = -1;

            lastRain[lake] = i;
        }
        return ans;
    }
};
