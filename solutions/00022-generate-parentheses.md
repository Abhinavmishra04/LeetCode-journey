# 22. Generate Parentheses

[LeetCode problem](https://leetcode.com/problems/generate-parentheses/) · Medium · C++

## Approach

Build strings recursively. Add an opening bracket while fewer than n have been used; add a closing bracket only when it will not exceed the opening count.

## C++ solution

```cpp
class Solution {
    void build(int n, int open, int close, string& current, vector<string>& result) {
        if ((int)current.size() == 2 * n) {
            result.push_back(current);
            return;
        }
        if (open < n) {
            current.push_back('(');
            build(n, open + 1, close, current, result);
            current.pop_back();
        }
        if (close < open) {
            current.push_back(')');
            build(n, open, close + 1, current, result);
            current.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string current;
        build(n, 0, 0, current, result);
        return result;
    }
};
```

## Complexity

- **Time:** O(4ⁿ / √n) output-sensitive
- **Space:** O(n) recursion, excluding output
