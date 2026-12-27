# 724. Find Pivot Index

[LeetCode problem](https://leetcode.com/problems/find-pivot-index/) · Easy · Java

**Progress:** In progress; not yet verified as accepted on LeetCode.

## Approach

For every index, compare the sum of the numbers strictly to its left with the sum strictly to its right. Build two arrays so each comparison is constant time:

- `leftSum[i]` stores the sum before index `i`.
- `rightSum[i]` stores the sum after index `i`.

The pivot's own value is excluded from both sums. Return the first matching index, or `-1` if no index matches.

## Java solution

```java
class Solution {
    public int pivotIndex(int[] nums) {
        int n = nums.length;
        int[] leftSum = new int[n];
        int[] rightSum = new int[n];

        // The left sum before index 0 is 0.
        for (int i = 1; i < n; i++) {
            leftSum[i] = leftSum[i - 1] + nums[i - 1];
        }

        // The right sum after the last index is 0.
        for (int i = n - 2; i >= 0; i--) {
            rightSum[i] = rightSum[i + 1] + nums[i + 1];
        }

        for (int i = 0; i < n; i++) {
            if (leftSum[i] == rightSum[i]) {
                return i;
            }
        }

        return -1;
    }
}
```

## Key details

- `i` is the current array index; `n` is the number of elements.
- `leftSum[0]` and `rightSum[n - 1]` stay `0`, because there are no elements on those respective sides.
- The loops use `nums[i - 1]` and `nums[i + 1]` so the pivot element is never counted.
- The final scan goes from left to right to return the leftmost pivot.

## Complexity

- **Time:** O(n)
- **Space:** O(n)
