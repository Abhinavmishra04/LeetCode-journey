# 485. Max Consecutive Ones

[LeetCode problem](https://leetcode.com/problems/max-consecutive-ones/) · Easy · Java

## Problem

Given an array of zeros and ones, return the length of the longest consecutive run of ones.

## Java solution

```java
class Solution {
    public int findMaxConsecutiveOnes(int[] nums) {
        int count = 0;
        int maxCount = 0;

        for (int i = 0; i < nums.length; i++) {
            if (nums[i] == 1) {
                count++;
            } else {
                count = 0;
            }

            if (count > maxCount) {
                maxCount = count;
            }
        }

        return maxCount;
    }
}
```

## How it works

- `count` holds the current run of ones. A zero resets it to `0`.
- `maxCount` remembers the longest run seen so far.
- The loop checks each element and updates `maxCount` when `count` is larger.
- Return `maxCount` after the loop.

## Walkthrough

For `[1, 1, 0, 1, 1, 1]`:

| Value | count | maxCount |
|---:|---:|---:|
| 1 | 1 | 1 |
| 1 | 2 | 2 |
| 0 | 0 | 2 |
| 1 | 1 | 2 |
| 1 | 2 | 2 |
| 1 | 3 | 3 |

The answer is `3`.

## Complexity

- Time `O(n)` for one pass through the array.
- Extra space `O(1)` for the counters.
