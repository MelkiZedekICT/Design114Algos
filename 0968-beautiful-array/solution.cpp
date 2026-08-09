class Solution {
public:

    vector<int> beautifulArray(int n) {
        vector<int> result = {1};
        while(result.size() < n) {
            vector<int> next;
            for(int x : result) {
                int value = 2 * x - 1;
                if(value <= n)
                    next.push_back(value);
            }
            for(int x : result) {
                int value = 2 * x;
                if(value <= n)
                    next.push_back(value);
            }
            result = next;
        }
        return result;
    }
};
