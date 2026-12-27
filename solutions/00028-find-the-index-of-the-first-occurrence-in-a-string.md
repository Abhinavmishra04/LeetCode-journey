# 28. Find the Index of the First Occurrence in a String

[LeetCode problem](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/) · Easy · C++

## Approach

Check each possible starting index and compare the next needle-length characters. Return the first match or -1.

## C++ solution

```cpp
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
```

## Complexity

- **Time:** O(nm)
- **Space:** O(1)
