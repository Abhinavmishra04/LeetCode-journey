// LeetCode solution: 28. Find the Index of the First Occurrence in a String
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
