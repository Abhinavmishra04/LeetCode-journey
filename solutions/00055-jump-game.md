# 55. Jump Game

[LeetCode problem](https://leetcode.com/problems/jump-game/) · Medium · C++

## Approach

Track the furthest index reachable so far. If the current index is beyond that boundary, the end cannot be reached.

## C++ solution

```cpp
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int farthest = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (i > farthest) return false;
            farthest = max(farthest, i + nums[i]);
            if (farthest >= (int)nums.size() - 1) return true;
        }
        return true;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
