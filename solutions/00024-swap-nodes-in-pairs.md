# 24. Swap Nodes in Pairs

[LeetCode problem](https://leetcode.com/problems/swap-nodes-in-pairs/) · Medium · C++

## Approach

Use a dummy node before the head. For each adjacent pair, redirect the three links to put the second node first, then continue from the first node.

## C++ solution

```cpp
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode dummy(0, head);
        ListNode* prev = &dummy;
        while (prev->next && prev->next->next) {
            ListNode* first = prev->next;
            ListNode* second = first->next;
            first->next = second->next;
            second->next = first;
            prev->next = second;
            prev = first;
        }
        return dummy.next;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
