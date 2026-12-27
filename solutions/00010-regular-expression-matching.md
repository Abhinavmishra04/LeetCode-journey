# 10. Regular Expression Matching

[LeetCode problem](https://leetcode.com/problems/regular-expression-matching/) · Hard · C++

## Approach

Dynamic programming over prefixes of the text and pattern. A star can repeat the previous pattern character zero times or consume one matching text character and stay on the same pattern position.

## C++ solution

```cpp
class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size(), n = p.size();
        vector<vector<char>> dp(m + 1, vector<char>(n + 1, false));
        dp[0][0] = true;

        for (int j = 2; j <= n; ++j)
            if (p[j - 1] == '*') dp[0][j] = dp[0][j - 2];

        for (int i = 1; i <= m; ++i) {
            for (int j = 1; j <= n; ++j) {
                if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                    dp[i][j] = dp[i - 1][j - 1];
                } else if (p[j - 1] == '*') {
                    dp[i][j] = dp[i][j - 2];
                    char prev = p[j - 2];
                    if (prev == '.' || prev == s[i - 1])
                        dp[i][j] = dp[i][j] || dp[i - 1][j];
                }
            }
        }
        return dp[m][n];
    }
};
```

## Complexity

- **Time:** O(mn)
- **Space:** O(mn)
