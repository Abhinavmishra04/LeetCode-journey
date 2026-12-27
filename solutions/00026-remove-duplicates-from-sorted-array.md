# 26. Remove Duplicates from Sorted Array

[LeetCode problem](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) · Easy · C++

## Approach

Use a write index for the next unique value. Since the array is sorted, a value is unique when it differs from the previous one.

## C++ solution

```cpp
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;
        int write = 1;
        for (int read = 1; read < (int)nums.size(); ++read) {
            if (nums[read] != nums[read - 1])
                nums[write++] = nums[read];
        }
        return write;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
