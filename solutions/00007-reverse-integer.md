# 7. Reverse Integer

[LeetCode problem](https://leetcode.com/problems/reverse-integer/) · Medium · C++

## Approach

Build the reversed value one digit at a time in a wider integer type. Check the 32-bit signed limits before returning.

## C++ solution

```cpp
class Solution {
public:
    int reverse(int x) {
        long long result = 0;
        while (x != 0) {
            result = result * 10 + x % 10;
            x /= 10;
        }
        if (result < INT_MIN || result > INT_MAX) return 0;
        return (int)result;
    }
};
```

## Complexity

- **Time:** O(number of digits)
- **Space:** O(1)
