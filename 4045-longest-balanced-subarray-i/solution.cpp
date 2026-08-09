class Solution {
public:
    int longestBalanced(vector<int>& nums) {

        int n = nums.size();
        int ans = 0;

        for(int i = 0; i < n; i++) {

            unordered_set<int> seen;

            int evenCount = 0;
            int oddCount = 0;

            for(int j = i; j < n; j++) {

                // Only count the number if we haven't seen it before
                if(seen.count(nums[j]) == 0) {

                    seen.insert(nums[j]);

                    if(nums[j] % 2 == 0)
                        evenCount++;
                    else
                        oddCount++;
                }
                // Balanced subarray
                if(evenCount == oddCount) {
                    ans = max(ans, j - i + 1);
                }
            }
        }
        return ans;
    }
};
