# 191. Number of 1 Bits

[LeetCode problem](https://leetcode.com/problems/number-of-1-bits/) · Easy · Java

## Problem

Given an integer, count the number of `1` bits in its binary representation. For example, decimal `11` is binary `1011`, which contains three `1` bits.

## Java solution

```java
public class Solution {
    // You must treat n as an unsigned value.
    public int hammingWeight(int n) {
        int count = 0;

        while (n != 0) {
            count += n & 1;
            n >>>= 1;
        }

        return count;
    }
}
```

## How it works

- `count` stores how many set bits have been found so far.
- `n & 1` checks the rightmost bit. Its value is either `0` or `1`, so adding it to `count` counts that bit when it is set.
- `n >>>= 1` shifts the bits one position to the right and fills the leftmost position with `0`. The next iteration can check the next bit. The unsigned shift matters because LeetCode's input is a 32-bit value and may be treated as unsigned.
- Once all bits have shifted out, `n` becomes `0` and the loop ends.
- `return count` gives the total number of `1` bits.

## Dry run for n = 11

Decimal `11` is binary `1011`.

| Bits checked from right to left | Bit found | Count |
|---|---:|---:|
| `1011` | 1 | 1 |
| `101` | 1 | 2 |
| `10` | 0 | 2 |
| `1` | 1 | 3 |

The method returns `3`.

## Complexity

The method checks at most 32 bits, so it takes `O(1)` time and uses `O(1)` extra space for Java's fixed-width `int`.

## Earlier C++ practice

This problem was practiced earlier in C++. The Java code above is the solution for the current learning track.
