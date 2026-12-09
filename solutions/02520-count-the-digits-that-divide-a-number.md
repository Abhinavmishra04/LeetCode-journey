# 2520. Count the Digits That Divide a Number

[LeetCode problem](https://leetcode.com/problems/count-the-digits-that-divide-a-number/) · Easy · Java

## Problem

Count how many digits in `num` divide the original number evenly. A digit divides the number evenly when `num % digit == 0`.

For example, for `num = 1248`, all four digits (1, 2, 4, and 8) divide 1248 evenly, so return `4`.

## Java solution

```java
class Solution {
    public int countDigits(int num) {
        int original = num;
        int count = 0;

        while (num != 0) {
            int digit = num % 10;

            if (original % digit == 0) {
                count++;
            }

            num = num / 10;
        }

        return count;
    }
}
```

## How it works

- `original` saves the input because `num` will be shortened as we extract digits.
- `count` records how many digits divide the original input evenly.
- `num % 10` gets the last digit.
- `original % digit == 0` checks if that digit divides the original input with no remainder.
- `num / 10` removes the last digit so the loop can inspect the next one.
- Once all digits have been checked, return `count`.

The problem guarantees that `num` has no zero digits, so `original % digit` never attempts division by zero.

## Dry run for `num = 1248`

Initially, `original = 1248` and `count = 0`.

| Loop | `num` before | `digit = num % 10` | Check `1248 % digit == 0` | `count` | `num = num / 10` |
|---:|---:|---:|---|---:|---:|
| 1 | 1248 | 8 | `1248 % 8 = 0`, yes | 1 | 124 |
| 2 | 124 | 4 | `1248 % 4 = 0`, yes | 2 | 12 |
| 3 | 12 | 2 | `1248 % 2 = 0`, yes | 3 | 1 |
| 4 | 1 | 1 | `1248 % 1 = 0`, yes | 4 | 0 |

Now `num == 0`, so the loop stops and the method returns `4`.

## Complexity

- Time: `O(d)`, where `d` is the number of digits in `num`.
- Extra space: `O(1)`.
