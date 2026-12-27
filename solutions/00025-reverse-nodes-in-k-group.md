# 25. Reverse Nodes in k-Group

[LeetCode problem](https://leetcode.com/problems/reverse-nodes-in-k-group/) · Hard · C++

## Approach

Find the kth node from the group predecessor. If it exists, reverse exactly that group in place and connect it to the next group. Leave a final short group unchanged.

## C++ solution

```cpp
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0, head);
        ListNode* groupPrev = &dummy;

        while (true) {
            ListNode* kth = groupPrev;
            for (int i = 0; i < k && kth; ++i) kth = kth->next;
            if (!kth) break;

            ListNode* groupNext = kth->next;
            ListNode* prev = groupNext;
            ListNode* curr = groupPrev->next;
            while (curr != groupNext) {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }
            ListNode* oldFirst = groupPrev->next;
            groupPrev->next = kth;
            groupPrev = oldFirst;
        }
        return dummy.next;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
