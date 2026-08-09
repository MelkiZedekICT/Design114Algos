class Solution {
public:

    string solve(string& s, int left, int right) {

        if(left > right)
            return "";

        bool lower[26] = {};
        bool upper[26] = {};
        for(int i = left; i <= right; i++) {

            if(s[i] >= 'a' && s[i] <= 'z')
                lower[s[i] - 'a'] = true;

            else
                upper[s[i] - 'A'] = true;
        }
        for(int i = left; i <= right; i++) {

            char c = s[i];

            if(c >= 'a' && c <= 'z') {

                int index = c - 'a';

                if(!upper[index]) {

                    string leftPart =
                        solve(s, left, i - 1);

                    string rightPart =
                        solve(s, i + 1, right);

                    return leftPart.length() >= rightPart.length()
                           ? leftPart
                           : rightPart;
                }
            }

            else {

                int index = c - 'A';

                if(!lower[index]) {

                    string leftPart =
                        solve(s, left, i - 1);

                    string rightPart =
                        solve(s, i + 1, right);

                    return leftPart.length() >= rightPart.length()
                           ? leftPart
                           : rightPart;
                }
            }
        }
        return s.substr(left, right - left + 1);
    }
    string longestNiceSubstring(string s) {
        return solve(s, 0, s.size() - 1);
    }
};
