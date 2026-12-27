# 5. Longest Palindromic Substring

[LeetCode problem](https://leetcode.com/problems/longest-palindromic-substring/) · Medium · C++

## Approach

Treat every character and every gap between characters as a palindrome center. Expand outward while both characters match and keep the longest range.

## C++ solution

```cpp
class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0, best = 0;
        auto expand = [&](int left, int right) {
            while (left >= 0 && right < (int)s.size() && s[left] == s[right]) {
                --left;
                ++right;
            }
            int len = right - left - 1;
            if (len > best) {
                best = len;
                start = left + 1;
            }
        };

        for (int i = 0; i < (int)s.size(); ++i) {
            expand(i, i);
            expand(i, i + 1);
        }
        return s.substr(start, best);
    }
};
```

## Complexity

- **Time:** O(n²)
- **Space:** O(1)
