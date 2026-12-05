# 1470. Shuffle the Array

[LeetCode problem](https://leetcode.com/problems/shuffle-the-array/) · Easy · Java

## Problem

The input array has two halves: `[x1, x2, ..., xn, y1, y2, ..., yn]`. Return a new array with values alternating from the first and second halves: `[x1, y1, x2, y2, ..., xn, yn]`.

For `nums = [2, 5, 1, 3, 4, 7]` and `n = 3`, return `[2, 3, 5, 4, 1, 7]`.

## Java solution

```java
class Solution {
    public int[] shuffle(int[] nums, int n) {
        int[] result = new int[nums.length];

        for (int i = 0; i < n; i++) {
            result[2 * i] = nums[i];
            result[2 * i + 1] = nums[i + n];
        }

        return result;
    }
}
```

## How it works

- `result` is a new array to store the rearranged values.
- The loop runs once for each pair. `i` goes from `0` through `n - 1`.
- `nums[i]` selects a value from the first half.
- `nums[i + n]` selects the matching value from the second half.
- `2 * i` is the even position for the first value in the pair. `2 * i + 1` is the next, odd position.
- Return `result` after all pairs are copied.

## Walkthrough

For `nums = [2, 5, 1, 3, 4, 7]` and `n = 3`:

| `i` | First half: `nums[i]` | Second half: `nums[i + n]` | Positions filled |
|---:|---:|---:|---|
| 0 | 2 | 3 | 0 and 1 |
| 1 | 5 | 4 | 2 and 3 |
| 2 | 1 | 7 | 4 and 5 |

The result is `[2, 3, 5, 4, 1, 7]`.

## Complexity

- Time: `O(n)`, since each pair is processed once.
- Extra space: `O(n)` for the result array.
