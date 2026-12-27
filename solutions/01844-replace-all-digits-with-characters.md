# 1844. Replace All Digits with Characters

[LeetCode problem](https://leetcode.com/problems/replace-all-digits-with-characters/) · Easy · C++

## Approach

Keep each letter at an even index. For every following digit, shift the preceding letter forward by that many alphabet positions.

## C++ solution

```cpp
class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < (int)s.size(); i += 2)
            s[i] = s[i - 1] + (s[i] - '0');
        return s;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1) extra
