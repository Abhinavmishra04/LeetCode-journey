# 1295. Find Numbers with Even Number of Digits

[LeetCode problem](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) · Easy · Java

## Problem

Given an integer array, count how many numbers have an even number of digits.

For example, in `[12, 345, 2, 6, 7896]`, the numbers `12` and `7896` have an even number of digits, so return `2`.

## Java solution

```java
class Solution {
    public int findNumbers(int[] nums) {
        int answer = 0;

        for (int i = 0; i < nums.length; i++) {
            int number = nums[i];
            int digitCount = 0;

            while (number > 0) {
                digitCount++;
                number = number / 10;
            }

            if (digitCount % 2 == 0) {
                answer++;
            }
        }

        return answer;
    }
}
```

## How it works

- `answer` counts how many array values have an even number of digits.
- The `for` loop visits each value in `nums`.
- `number = nums[i]` copies the current value so we can divide it without changing the array.
- `digitCount` starts at zero for each number.
- The `while` loop counts digits: each division by 10 removes the last digit.
- `digitCount % 2 == 0` checks whether the number of digits is even. If so, increment `answer`.
- Return `answer` after the `for` loop has checked every value.

## Dry run

Input: `nums = [12, 345, 2, 6, 7896]`

| Number | Repeated division by 10 | Digit count | Even? | `answer` |
|---:|---|---:|---|---:|
| 12 | 12 → 1 → 0 | 2 | Yes | 1 |
| 345 | 345 → 34 → 3 → 0 | 3 | No | 1 |
| 2 | 2 → 0 | 1 | No | 1 |
| 6 | 6 → 0 | 1 | No | 1 |
| 7896 | 7896 → 789 → 78 → 7 → 0 | 4 | Yes | 2 |

After all values have been checked, the method returns `2`.

## Complexity

- Time: `O(n × d)`, where `n` is the array length and `d` is the maximum number of digits in a value.
- Extra space: `O(1)`.
