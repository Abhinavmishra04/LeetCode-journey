# 27. Remove Element

[LeetCode problem](https://leetcode.com/problems/remove-element/) · Easy · C++

## Approach

Keep a write index. Copy each value different from val to the next position and return the number kept.

## C++ solution

```cpp
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int write = 0;
        for (int value : nums)
            if (value != val) nums[write++] = value;
        return write;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
