class Solution {
public:
    int strongPasswordChecker(string s) {
        int n = s.size();

        bool lo = false, up = false, num = false;

        for (char c : s) {
            lo |= ('a' <= c && c <= 'z');
            up |= ('A' <= c && c <= 'Z');
            num |= ('0' <= c && c <= '9');
        }

        int missing = 3 - (lo + up + num);

        vector<int> runs;

        for (int i = 0; i < n; ) {
            int j = i;

            while (j < n && s[j] == s[i])
                ++j;

            if (j - i >= 3)
                runs.push_back(j - i);

            i = j;
        }

        int changes = 0;

        for (int x : runs)
            changes += x / 3;

        // Too short
        if (n < 6)
            return max(6 - n, missing);

        // No deletion required
        if (n <= 20)
            return max(missing, changes);

        // Too long
        int del = n - 20;

        // Priority:
        // 1 deletion for x % 3 == 0
        // 2 deletions for x % 3 == 1
        // 3 deletions for x % 3 == 2

        for (int &x : runs) {
            if (del == 0) break;

            if (x % 3 == 0) {
                --x;
                --del;
                --changes;
            }
        }

        for (int &x : runs) {
            if (del < 2) break;

            if (x % 3 == 1) {
                int d = min(del, 2);
                x -= d;
                del -= d;

                if (d == 2)
                    --changes;
            }
        }

        for (int &x : runs) {
            if (del < 3) break;

            int d = min(del, (x / 3) * 3);

            x -= d;
            del -= d;
            changes -= d / 3;
        }

        return (n - 20) + max(missing, changes);
    }
};
