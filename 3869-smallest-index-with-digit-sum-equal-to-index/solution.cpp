class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i], m = 0;
            while (x > 0) {
                m += x % 10;
                x /= 10;
            }
            if (m == i) return i;
        }
        return -1;
    }
};
