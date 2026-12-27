# 4. Median of Two Sorted Arrays

[LeetCode problem](https://leetcode.com/problems/median-of-two-sorted-arrays/) · Hard · C++

## Approach

Binary search a partition in the shorter array. Choose the matching partition in the other array so the left half has the right size, then check the four boundary values.

## C++ solution

```cpp
class Solution {
public:
    double findMedianSortedArrays(vector<int>& a, vector<int>& b) {
        if (a.size() > b.size()) return findMedianSortedArrays(b, a);
        int m = a.size(), n = b.size();
        int low = 0, high = m;

        while (low <= high) {
            int i = low + (high - low) / 2;
            int j = (m + n + 1) / 2 - i;

            int leftA = (i == 0) ? INT_MIN : a[i - 1];
            int rightA = (i == m) ? INT_MAX : a[i];
            int leftB = (j == 0) ? INT_MIN : b[j - 1];
            int rightB = (j == n) ? INT_MAX : b[j];

            if (leftA <= rightB && leftB <= rightA) {
                if ((m + n) % 2) return max(leftA, leftB);
                return (max(leftA, leftB) + (double)min(rightA, rightB)) / 2.0;
            }
            if (leftA > rightB) high = i - 1;
            else low = i + 1;
        }
        return 0.0;
    }
};
```

## Complexity

- **Time:** O(log(min(m, n)))
- **Space:** O(1)
