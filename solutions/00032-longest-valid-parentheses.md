# 32. Longest Valid Parentheses

[LeetCode problem](https://leetcode.com/problems/longest-valid-parentheses/) · Hard · C++

## Approach

Keep indices of unmatched opening brackets on a stack. A base index marks the position before the current valid region; after a match, the stack top gives the current valid length.

## C++ solution

```cpp
class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> st;
        st.push(-1);
        int best = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                st.pop();
                if (st.empty()) st.push(i);
                else best = max(best, i - st.top());
            }
        }
        return best;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(n)
