# 2011. Final Value of Variable After Performing Operations

[LeetCode problem](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/) · Easy · Java

**LeetCode status:** Not verified

## Problem

Start with `X = 0`. Each string in `operations` is one of `"++X"`, `"X++"`, `"--X"`, or `"X--"`. The first two increase `X` by one; the last two decrease it by one. Return the value of `X` after all operations.

## Java solution

```java
class Solution {
    public int finalValueAfterOperations(String[] operations) {
        int x = 0;

        for (String operation : operations) {
            if (operation.contains("+")) {
                x++;
            } else {
                x--;
            }
        }

        return x;
    }
}
```

## How it works

- `x` starts at zero, as required by the problem.
- The enhanced `for` loop visits each operation string once.
- Each valid operation contains either `+` or `-`. If it contains `+`, increment `x`; otherwise, decrement it.
- After applying every operation, return the final value.

## Walkthrough

For `["--X", "X++", "X++"]`, `x` changes from `0` to `-1`, then to `0`, then to `1`. The method returns `1`.

## Complexity

- Time: `O(n)`, where `n` is the number of operations.
- Extra space: `O(1)`.
