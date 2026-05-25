class Solution {
public:

    vector<int> twoSum(vector<int>& nums, int target) {

        // 1st number
        for(int i = 0; i < nums.size(); i++) {

            // 2nd number
            for(int j = i + 1; j < nums.size(); j++) {

                // target checking
                if(nums[i] + nums[j] == target) {

                    return {i, j};
                }
            }
        }

        return {};
    }
};
