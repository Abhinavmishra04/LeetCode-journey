# 19. Remove Nth Node From End of List

[LeetCode problem](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) · Medium · C++

## Approach

Use a dummy node and two pointers. Advance the fast pointer n steps, then move both pointers until fast reaches the final node. Delete the node after slow.

## C++ solution

```cpp
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);
        ListNode* fast = &dummy;
        ListNode* slow = &dummy;

        for (int i = 0; i < n; ++i) fast = fast->next;
        while (fast->next) {
            fast = fast->next;
            slow = slow->next;
        }

        ListNode* removed = slow->next;
        slow->next = removed->next;
        delete removed;
        return dummy.next;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
