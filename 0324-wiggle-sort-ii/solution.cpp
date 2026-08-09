class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());
        int n = nums.size();
        int mid = (n + 1) / 2;
        int small = mid - 1;
        int large = n - 1;
        for(int i = 0; i < n; i++) {
            if(i % 2 == 0) {
                nums[i] = sorted[small--];
            }
            else {
                nums[i] = sorted[large--];
            }
        }
    }
};
