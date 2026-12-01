# 9. Palindrome Number

[LeetCode problem](https://leetcode.com/problems/palindrome-number/) · Easy · Java

## Problem

Given an integer `x`, return `true` if it reads the same forward and backward; otherwise, return `false`. For example, `121` is a palindrome, but `-121` and `10` are not.

## Java solution

```java
class Solution {
    public boolean isPalindrome(int x) {
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reverseHalf = 0;

        while (x > reverseHalf) {
            int digit = x % 10;
            reverseHalf = reverseHalf * 10 + digit;
            x = x / 10;
        }

        return x == reverseHalf || x == reverseHalf / 10;
    }
}
```

## How it works

- Negative numbers cannot be palindromes because the minus sign would move to the end when reversed, so we return `false` for `x < 0`.
- A nonzero number ending in `0` cannot be a palindrome: reversing it would put that zero at the front. The number `0` itself is a palindrome, so the check also requires `x != 0`.
- `reverseHalf` starts at zero and collects digits from the right side of `x` in reverse order.
- `x % 10` gets the last digit. `reverseHalf * 10 + digit` appends that digit to `reverseHalf`.
- `x / 10` removes the last digit from `x` using integer division.
- The loop stops after we have processed about half of the digits. For an even number of digits, the two halves must match. For an odd number, `reverseHalf / 10` drops the middle digit before comparing.

## Walkthrough: x = 1221

| Before iteration: `x` | Digit (`x % 10`) | `reverseHalf` after update | `x` after division |
|---:|---:|---:|---:|
| 1221 | 1 | 1 | 122 |
| 122 | 2 | 12 | 12 |

The loop ends. Since `x == reverseHalf` (`12 == 12`), the method returns `true`.

For an odd example like `121`, the middle digit is included in `reverseHalf`. The comparison `x == reverseHalf / 10` ignores that middle digit.

## Complexity

- Time: `O(d)`, where `d` is the number of digits; only half the digits are processed.
- Extra space: `O(1)`.
