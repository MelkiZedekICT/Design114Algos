class Solution {
    vector<int> maxArray(vector<int>& nums, int k) {
        int toPop = nums.size() - k;
        vector<int> stack;
        for (int n : nums) {
            while (!stack.empty() && stack.back() < n && toPop-- > 0)
                stack.pop_back();
            stack.push_back(n);
        }
        return {stack.begin(), stack.begin() + k};
    }

    vector<int> merge(vector<int> a, vector<int> b) {
        vector<int> res;
        auto i = a.begin(), j = b.begin();
        while (i != a.end() || j != b.end())
            // lexicographical_compare: returns true if [i..end] < [j..end]
            if (lexicographical_compare(i, a.end(), j, b.end()))
                res.push_back(*j++);
            else
                res.push_back(*i++);
        return res;
    }

public:
    vector<int> maxNumber(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<int> best;
        int m = nums1.size(), n = nums2.size();
        for (int i = max(0, k-n); i <= min(k, m); i++) {
            auto candidate = merge(maxArray(nums1, i), maxArray(nums2, k-i));
            if (candidate > best) best = candidate; 
        }
        return best;
    }
};
