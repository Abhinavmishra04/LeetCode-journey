# 31. Next Permutation

[LeetCode problem](https://leetcode.com/problems/next-permutation/) · Medium · C++

## Approach

Find the rightmost ascending pair, swap its first value with the smallest larger value to its right, then reverse the suffix. If no pair exists, reverse the whole array.

## C++ solution

```cpp
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int i = (int)nums.size() - 2;
        while (i >= 0 && nums[i] >= nums[i + 1]) --i;
        if (i >= 0) {
            int j = nums.size() - 1;
            while (nums[j] <= nums[i]) --j;
            swap(nums[i], nums[j]);
        }
        reverse(nums.begin() + i + 1, nums.end());
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
