# 20. Valid Parentheses

[LeetCode problem](https://leetcode.com/problems/valid-parentheses/) · Easy · C++

## Approach

Push opening brackets onto a stack. For each closing bracket, require the stack top to be its matching opener. The string is valid only if the stack ends empty.

## C++ solution

```cpp
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char ch : s) {
            if (ch == '(' || ch == '[' || ch == '{') {
                st.push(ch);
            } else {
                if (st.empty()) return false;
                char open = st.top();
                st.pop();
                if ((ch == ')' && open != '(') ||
                    (ch == ']' && open != '[') ||
                    (ch == '}' && open != '{')) return false;
            }
        }
        return st.empty();
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(n)
