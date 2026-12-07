# 1929. Concatenation of Array

[LeetCode problem](https://leetcode.com/problems/concatenation-of-array/) · Easy · Java

## Problem

Given an integer array `nums`, create and return a new array `ans` containing `nums` twice in a row.

Example: `nums = [1, 2, 1]` produces `ans = [1, 2, 1, 1, 2, 1]`.

## Java solution

```java
class Solution {
    public int[] getConcatenation(int[] nums) {
        int[] ans = new int[nums.length * 2];

        for (int i = 0; i < nums.length; i++) {
            ans[i] = nums[i];
            ans[i + nums.length] = nums[i];
        }

        return ans;
    }
}
```

## Line by line

- `class Solution`: LeetCode expects the code inside a class named `Solution`.
- `public int[] getConcatenation(int[] nums)`: defines the method. It receives the input array and returns an integer array.
- `new int[nums.length * 2]`: creates enough space for two copies of the input.
- `for (int i = 0; i < nums.length; i++)`: visits every index in the input, from `0` through `nums.length - 1`.
- `ans[i] = nums[i]`: copies the current value to the first half of the result.
- `ans[i + nums.length] = nums[i]`: copies the same value to the second half. Adding the input length shifts the destination past the first half.
- `return ans`: returns the completed result array to LeetCode.

## Dry run

For `nums = [1, 2, 1]`, the result array starts as `[0, 0, 0, 0, 0, 0]`.

| `i` | First copy | Second copy | Result after this iteration |
|---:|---|---|---|
| 0 | `ans[0] = nums[0] = 1` | `ans[3] = nums[0] = 1` | `[1, 0, 0, 1, 0, 0]` |
| 1 | `ans[1] = nums[1] = 2` | `ans[4] = nums[1] = 2` | `[1, 2, 0, 1, 2, 0]` |
| 2 | `ans[2] = nums[2] = 1` | `ans[5] = nums[2] = 1` | `[1, 2, 1, 1, 2, 1]` |

## Complexity

- Time: `O(n)`, since the loop processes each input value once.
- Extra space: `O(n)` for the result array.
