// LeetCode solution: longest-substring-without-repeating-characters
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);
        int left = 0, best = 0;

        for (int right = 0; right < (int)s.size(); ++right) {
            unsigned char ch = s[right];
            left = max(left, last[ch] + 1);
            last[ch] = right;
            best = max(best, right - left + 1);
        }
        return best;
    }
};
