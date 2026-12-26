# 268. Missing Number

[LeetCode problem](https://leetcode.com/problems/missing-number/) · Easy · Java

## Problem

The array contains distinct numbers from `0` through `n`, with one number missing. Find the missing number, where `n` is the array length.

## Java solution

```java
class Solution {
    public int missingNumber(int[] nums) {
        int n = nums.length;
        int expectedSum = n * (n + 1) / 2;
        int actualSum = 0;

        for (int i = 0; i < nums.length; i++) {
            actualSum = actualSum + nums[i];
        }

        int missing = expectedSum - actualSum;
        return missing;
    }
}
```

## How it works

- `nums.length` gives the number of elements present.
- `n * (n + 1) / 2` gives the sum of all numbers from `0` to `n`.
- The loop adds each value `nums[i]` to `actualSum`. The index `i` selects the value.
- Subtract the actual sum from the expected sum and return the difference.

## Walkthrough

For `[3, 0, 1]`, `n = 3` and `expectedSum = 3 * 4 / 2 = 6`.

| Index | Value | Running sum |
|---:|---:|---:|
| 0 | 3 | 3 |
| 1 | 0 | 3 |
| 2 | 1 | 4 |

The missing number is `6 - 4 = 2`.

## Complexity

- Time `O(n)` because the loop visits each element once.
- Extra space `O(1)` because only a fixed number of variables is used.
