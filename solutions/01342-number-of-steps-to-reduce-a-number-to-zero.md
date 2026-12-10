# 1342. Number of Steps to Reduce a Number to Zero

[LeetCode problem](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/) · Easy · Java

## Problem

Starting with an integer `num`, repeatedly apply one rule until it becomes zero:

- If it is even, divide it by 2.
- If it is odd, subtract 1.

Return how many steps this takes.

## Java solution

```java
class Solution {
    public int numberOfSteps(int num) {
        int steps = 0;

        while (num > 0) {
            if (num % 2 == 0) {
                num = num / 2;
            } else {
                num = num - 1;
            }

            steps++;
        }

        return steps;
    }
}
```

## Line by line

- `class Solution`: LeetCode expects this class name.
- `public int numberOfSteps(int num)`: defines the method; it takes the input integer and returns the number of steps as an integer.
- `int steps = 0;`: starts the step counter at zero.
- `while (num > 0)`: repeats the rules until `num` reaches zero.
- `if (num % 2 == 0)`: checks whether `num` is even. Even numbers have remainder zero when divided by 2.
- `num = num / 2;`: applies the even-number rule.
- `else`: runs when the number is odd.
- `num = num - 1;`: applies the odd-number rule.
- `steps++;`: counts the operation that just happened.
- `return steps;`: returns the total after the loop ends.

## Dry run for `num = 14`

| Step | `num` before | Rule | `num` after | `steps` |
|---:|---:|---|---:|---:|
| 1 | 14 | Even: divide by 2 | 7 | 1 |
| 2 | 7 | Odd: subtract 1 | 6 | 2 |
| 3 | 6 | Even: divide by 2 | 3 | 3 |
| 4 | 3 | Odd: subtract 1 | 2 | 4 |
| 5 | 2 | Even: divide by 2 | 1 | 5 |
| 6 | 1 | Odd: subtract 1 | 0 | 6 |

The loop stops when `num` is zero, and the method returns `6`.

## Complexity

- Time: `O(log num)` for positive `num`, since each operation reduces the value.
- Extra space: `O(1)`.
