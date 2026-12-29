# 918. Maximum Sum Circular Subarray

[LeetCode problem](https://leetcode.com/problems/maximum-sum-circular-subarray/) · Medium · Java

## Problem

Find the maximum sum of a nonempty contiguous subarray in a circular array. A subarray can wrap from the end back to the beginning, using each element at most once.

## Java solution

```java
class Solution {
    public int maxSubarraySumCircular(int[] nums) {
        int total = nums[0];
        int currentMax = nums[0];
        int maxSum = nums[0];
        int currentMin = nums[0];
        int minSum = nums[0];

        for (int i = 1; i < nums.length; i++) {
            currentMax = Math.max(nums[i], currentMax + nums[i]);
            maxSum = Math.max(maxSum, currentMax);

            currentMin = Math.min(nums[i], currentMin + nums[i]);
            minSum = Math.min(minSum, currentMin);

            total += nums[i];
        }

        if (maxSum < 0) {
            return maxSum;
        }

        return Math.max(maxSum, total - minSum);
    }
}
```

## How it works

- Track the largest and smallest sums of contiguous subarrays using Kadane's algorithm.
- A wrapping subarray can be found by removing the minimum sum subarray from the total.
- If all numbers are negative, return `maxSum` to avoid selecting an empty subarray.
- Otherwise, choose the larger of `maxSum` and `total - minSum`.

## Walkthrough

For `[5, -3, 5]`, the total is `7`, the maximum ordinary sum is `7`, and the minimum subarray sum is `-3`. Removing `-3` gives `7 - (-3) = 10`, using the two `5`s across the boundary.

## Complexity

- Time `O(n)` for one pass.
- Extra space `O(1)` for the running sums.
