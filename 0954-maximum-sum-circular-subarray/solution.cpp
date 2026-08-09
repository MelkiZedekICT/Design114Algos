class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = 0;
        int currentMax = 0;
        int maxSum = INT_MIN;
        int currentMin = 0;
        int minSum = INT_MAX;
        for(int num : nums) {
            total += num;
            // Kadane for maximum subarray
            currentMax = max(num, currentMax + num);
            maxSum = max(maxSum, currentMax);
            // Kadane for minimum subarray
            currentMin = min(num, currentMin + num);
            minSum = min(minSum, currentMin);
        }
        // All numbers are negative
        if(maxSum < 0)
            return maxSum;
        // Maximum wrapping subarray
        int circularSum = total - minSum;
        return max(maxSum, circularSum);
    }
};
