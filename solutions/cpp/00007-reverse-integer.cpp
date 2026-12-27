// LeetCode solution: reverse-integer
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        long long result = 0;
        while (x != 0) {
            result = result * 10 + x % 10;
            x /= 10;
        }
        if (result < INT_MIN || result > INT_MAX) return 0;
        return (int)result;
    }
};
