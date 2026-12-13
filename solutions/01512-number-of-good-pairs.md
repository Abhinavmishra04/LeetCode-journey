# 1512. Number of Good Pairs

[LeetCode problem](https://leetcode.com/problems/number-of-good-pairs/) · Easy · Java

## Problem

Count pairs of different indices `(i, j)` such that `i < j` and `nums[i] == nums[j]`.
The values must match, and each pair of positions is counted once.

For `nums = [1, 2, 3, 1, 1, 3]`, the answer is `4`: the two `1`s at indices 0 and 3, at 0 and 4, at 3 and 4, and the two `3`s at indices 2 and 5.

## Java solution

```java
class Solution {
    public int numIdenticalPairs(int[] nums) {
        int goodPairs = 0;

        for (int i = 0; i < nums.length; i++) {
            for (int j = i + 1; j < nums.length; j++) {
                if (nums[i] == nums[j]) {
                    goodPairs++;
                }
            }
        }

        return goodPairs;
    }
}
```

## How it works

- `goodPairs` starts at zero and stores the number of matching pairs found.
- The outer loop chooses the first index `i`.
- The inner loop starts at `i + 1`, so it only checks positions after `i`. This guarantees `i < j` and avoids counting the same pair twice.
- When `nums[i] == nums[j]`, those two positions form a good pair, so `goodPairs` increases by one.
- After checking every pair of positions, return the total.

## Walkthrough for `[1, 2, 3, 1, 1, 3]`

The matching position pairs are `(0, 3)`, `(0, 4)`, `(2, 5)`, and `(3, 4)`. Therefore, the method returns `4`.

## Complexity

- Time: `O(n²)`, because the code checks pairs of positions.
- Extra space: `O(1)`, because it uses only a few variables regardless of array size.
