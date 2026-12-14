# 1920. Build Array from Permutation

[LeetCode problem](https://leetcode.com/problems/build-array-from-permutation/) · Easy · Java

## Problem

You are given a zero-indexed permutation `nums`. Build an array `ans` of the same length where `ans[i] = nums[nums[i]]`, then return `ans`.

For example, if `nums = [0, 2, 1, 5, 3, 4]`, then `ans = [0, 1, 2, 4, 5, 3]`.

## Java solution

```java
class Solution {
    public int[] buildArray(int[] nums) {
        int[] ans = new int[nums.length];

        for (int i = 0; i < nums.length; i++) {
            ans[i] = nums[nums[i]];
        }

        return ans;
    }
}
```

## How it works

- `ans` is a new integer array with the same number of positions as `nums`.
- The loop visits every index `i` in `nums`.
- `nums[i]` gives an index into `nums`; looking up `nums[nums[i]]` gives the value to place at `ans[i]`.
- After all positions are filled, return `ans`.

## Walkthrough

For `nums = [0, 2, 1, 5, 3, 4]`:

| `i` | `nums[i]` | `nums[nums[i]]` | `ans[i]` |
|---:|---:|---:|---:|
| 0 | 0 | `nums[0] = 0` | 0 |
| 1 | 2 | `nums[2] = 1` | 1 |
| 2 | 1 | `nums[1] = 2` | 2 |
| 3 | 5 | `nums[5] = 4` | 4 |
| 4 | 3 | `nums[3] = 5` | 5 |
| 5 | 4 | `nums[4] = 3` | 3 |

The returned array is `[0, 1, 2, 4, 5, 3]`.

## Complexity

- Time: `O(n)`, where `n` is the length of `nums`.
- Extra space: `O(n)` for the output array.
