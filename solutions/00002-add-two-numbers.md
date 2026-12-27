# 2. Add Two Numbers

[LeetCode problem](https://leetcode.com/problems/add-two-numbers/) · Medium · C++

## Approach

Walk both linked lists together, add their digits and the carry, and append each result digit to a new list. Continue while either list or the carry remains.

## C++ solution

```cpp
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        int carry = 0;

        while (l1 || l2 || carry) {
            int sum = carry;
            if (l1) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2) {
                sum += l2->val;
                l2 = l2->next;
            }

            carry = sum / 10;
            tail->next = new ListNode(sum % 10);
            tail = tail->next;
        }
        return dummy.next;
    }
};
```

## Complexity

- **Time:** O(max(m, n))
- **Space:** O(max(m, n)) for the returned list
