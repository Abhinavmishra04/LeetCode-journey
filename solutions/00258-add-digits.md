# 258. Add Digits

[LeetCode problem](https://leetcode.com/problems/add-digits/) · Easy · Java

## Problem

Given an integer `num`, repeatedly add all its digits until the result has only one digit, and return it.

## Java solution

```java
class Solution {
    public int addDigits(int num) {
        while (num >= 10) {
            int sum = 0;

            while (num > 0) {
                sum += num % 10;
                num /= 10;
            }

            num = sum;
        }

        return num;
    }
}
```

## How it works

- The outer loop runs while the number has more than one digit.
- The inner loop extracts each digit using `num % 10` and adds it to `sum`.
- Integer division by 10 removes the last digit.
- After all digits are added, `num` is replaced with `sum`.
- When only one digit remains, the method returns it.

## Example: num = 38

1. `3 + 8 = 11`
2. `1 + 1 = 2`

The answer is `2`.

## Complexity

- Time: `O(log n)` overall, since the number of digits decreases after each digit-sum pass.
- Extra space: `O(1)`.

## Follow-up: O(1) time without loops or recursion

The digital-root formula gives the same result directly:

```java
class Solution {
    public int addDigits(int num) {
        if (num == 0) {
            return 0;
        }

        return 1 + (num - 1) % 9;
    }
}
```

This formula works because the digital root of a positive integer is determined by its remainder modulo 9.
