// LeetCode solution: find-the-index-of-the-first-occurrence-in-a-string
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        if (needle.empty()) return 0;
        for (int i = 0; i + (int)needle.size() <= (int)haystack.size(); ++i) {
            if (haystack.compare(i, needle.size(), needle) == 0) return i;
        }
        return -1;
    }
};
