# 1281. Subtract the Product and Sum of Digits of an Integer

[LeetCode problem](https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/) · Easy · Java

## Problem

Given a positive integer `n`, multiply its digits, add its digits, and return the product minus the sum.

For `n = 234`:

- Product: `2 × 3 × 4 = 24`
- Sum: `2 + 3 + 4 = 9`
- Answer: `24 - 9 = 15`

## Java solution

```java
class Solution {
    public int subtractProductAndSum(int n) {
        int product = 1;
        int sum = 0;

        while (n != 0) {
            int digit = n % 10;
            product = product * digit;
            sum = sum + digit;
            n = n / 10;
        }

        return product - sum;
    }
}
```

## How it works

- `product` starts at 1 because 1 is the identity for multiplication.
- `sum` starts at 0 because 0 is the identity for addition.
- `while (n != 0)` keeps processing digits until none remain.
- `n % 10` gets the last digit. For example, `234 % 10` is `4`.
- We multiply that digit into `product` and add it to `sum`.
- `n / 10` removes the last digit using integer division. For example, `234 / 10` becomes `23`.
- When the loop ends, `product - sum` is the requested answer.

## Dry run for n = 234

| Current `n` | Digit (`n % 10`) | Product | Sum | Next `n` (`n / 10`) |
|---:|---:|---:|---:|---:|
| 234 | 4 | 4 | 4 | 23 |
| 23 | 3 | 12 | 7 | 2 |
| 2 | 2 | 24 | 9 | 0 |

The method returns `24 - 9 = 15`.

## Complexity

If `d` is the number of digits in `n`, the method takes `O(d)` time and `O(1)` extra space.

## Earlier C++ practice

This problem was also practiced earlier in C++. The Java code above is the solution for the current learning track.
