# 1480. Running Sum of 1d Array

[LeetCode problem](https://leetcode.com/problems/running-sum-of-1d-array/) · Easy · Java

## Problem

Given an integer array `nums`, return an array where each position contains the sum of all values up to that position.

For example, `[1, 2, 3, 4]` becomes `[1, 3, 6, 10]`:

- First value: `1`
- Second value: `1 + 2 = 3`
- Third value: `1 + 2 + 3 = 6`
- Fourth value: `1 + 2 + 3 + 4 = 10`

## Java solution

```java
class Solution {
    public int[] runningSum(int[] nums) {
        int[] result = new int[nums.length];
        result[0] = nums[0];

        for (int i = 1; i < nums.length; i++) {
            result[i] = result[i - 1] + nums[i];
        }

        return result;
    }
}
```

## How it works

- `int[] runningSum(int[] nums)` receives an integer array and returns an integer array.
- `new int[nums.length]` creates a result array with the same number of positions as `nums`.
- `result[0] = nums[0]` copies the first value. The running sum at the first position is just that value.
- The `for` loop starts at index `1` because index `0` is already filled. It visits each remaining position.
- `result[i - 1]` is the running total from the previous position. Add `nums[i]`, the current value, to get the new running total.
- `return result` gives the completed array back to LeetCode.

## Walkthrough for `[1, 2, 3, 4]`

| Index `i` | `nums[i]` | Previous total | `result[i]` |
|---:|---:|---:|---:|
| 0 | 1 | — | 1 |
| 1 | 2 | 1 | 3 |
| 2 | 3 | 3 | 6 |
| 3 | 4 | 6 | 10 |

The returned array is `[1, 3, 6, 10]`.

## Complexity

- Time: `O(n)`, where `n` is the array length; each value is processed once.
- Extra space: `O(n)` for the result array.
