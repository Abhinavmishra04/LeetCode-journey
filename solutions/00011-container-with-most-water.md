# 11. Container With Most Water

[LeetCode problem](https://leetcode.com/problems/container-with-most-water/) · Medium · C++

## Approach

Start with the outermost lines. The area is limited by the shorter line, so move that pointer inward and keep the largest area seen.

## C++ solution

```cpp
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size() - 1, best = 0;
        while (left < right) {
            best = max(best, min(height[left], height[right]) * (right - left));
            if (height[left] < height[right]) ++left;
            else --right;
        }
        return best;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
