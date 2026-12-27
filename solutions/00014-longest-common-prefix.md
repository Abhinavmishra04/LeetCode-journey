# 14. Longest Common Prefix

[LeetCode problem](https://leetcode.com/problems/longest-common-prefix/) · Easy · C++

## Approach

Use the first string as a candidate prefix. Shorten it until every other string starts with it.

## C++ solution

```cpp
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string prefix = strs[0];
        for (int i = 1; i < (int)strs.size(); ++i) {
            while (strs[i].compare(0, prefix.size(), prefix) != 0) {
                prefix.pop_back();
                if (prefix.empty()) return "";
            }
        }
        return prefix;
    }
};
```

## Complexity

- **Time:** O(total characters checked)
- **Space:** O(1) excluding the returned prefix
