# 3. Longest Substring Without Repeating Characters

[LeetCode problem](https://leetcode.com/problems/longest-substring-without-repeating-characters/) · Medium · C++

## Approach

Use a sliding window. Store the most recent index of each byte and move the left edge past a repeated character when needed.

## C++ solution

```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);
        int left = 0, best = 0;

        for (int right = 0; right < (int)s.size(); ++right) {
            unsigned char ch = s[right];
            left = max(left, last[ch] + 1);
            last[ch] = right;
            best = max(best, right - left + 1);
        }
        return best;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1) for the fixed byte alphabet
