// LeetCode solution: replace-all-digits-with-characters
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < (int)s.size(); i += 2)
            s[i] = s[i - 1] + (s[i] - '0');
        return s;
    }
};
