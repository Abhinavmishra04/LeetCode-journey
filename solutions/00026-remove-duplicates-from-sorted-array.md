# 26. Remove Duplicates from Sorted Array

[LeetCode problem](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) · Easy · Java

**LeetCode status:** Accepted  
**Submission:** [Accepted Java submission](https://leetcode.com/problems/remove-duplicates-from-sorted-array/submissions/2226033205/)

## Approach

The array is sorted, so equal values are next to each other. Keep `i` at the last unique value written to the front, and move `j` through the remaining values. When `nums[j]` is different from `nums[i]`, move `i` forward and copy the new value there.

## Java solution

```java
class Solution {
    public int removeDuplicates(int[] nums) {
        int i = 0;
        int j = 1;
        int n = nums.length;

        while (j < n) {
            if (nums[i] == nums[j]) {
                j++;
            } else {
                i++;
                nums[i] = nums[j];
                j++;
            }
        }

        return i + 1;
    }
}
```

## Explanation

- `i` marks the last index containing a unique value.
- `j` scans the array from left to right.
- If the values match, `j` skips the duplicate.
- If they differ, the new unique value is copied to the next front position.
- The unique values occupy indexes `0` through `i`, so their count is `i + 1`.

## Complexity

- **Time:** O(n)
- **Space:** O(1)
