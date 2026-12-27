# 29. Divide Two Integers

[LeetCode problem](https://leetcode.com/problems/divide-two-integers/) · Medium · C++

## Approach

Use long long magnitudes to avoid overflow. Repeatedly subtract the largest doubled divisor that fits, adding its corresponding quotient power of two.

## C++ solution

```cpp
class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;
        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);
        long long quotient = 0;

        for (int shift = 31; shift >= 0; --shift) {
            if ((b << shift) <= a) {
                a -= b << shift;
                quotient += 1LL << shift;
            }
        }
        if ((dividend < 0) != (divisor < 0)) quotient = -quotient;
        return (int)quotient;
    }
};
```

## Complexity

- **Time:** O(log² |dividend|)
- **Space:** O(1)
