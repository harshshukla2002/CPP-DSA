#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
   public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> res;

        if (s.length() > 12)
            return res;

        function<void(int, int, string)> backtrack = [&](int i, int dots, string curIP) {
            // We have exactly 4 segments
            if (dots == 4 && i == s.length()) {
                curIP.pop_back();  // Remove last dot
                res.push_back(curIP);
                return;
            }

            if (dots >= 4)
                return;

            // Try segments of length 1, 2, or 3
            for (int j = i; j < min(i + 3, (int)s.length()); j++) {
                // Leading zero is not allowed
                if (j > i && s[i] == '0')
                    break;

                int num = 0;

                for (int k = i; k <= j; k++) {
                    num = num * 10 + (s[k] - '0');
                }

                // Segment must be between 0 and 255
                if (num > 255) break;

                backtrack(j + 1, dots + 1, curIP + s.substr(i, j - i + 1) + ".");
            }
        };

        backtrack(0, 0, "");

        return res;
    }
};