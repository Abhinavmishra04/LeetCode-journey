# 23. Merge k Sorted Lists

[LeetCode problem](https://leetcode.com/problems/merge-k-sorted-lists/) · Hard · C++

## Approach

Put the first node of each non-empty list in a min-heap. Repeatedly take the smallest node, append it, and add its next node to the heap.

## C++ solution

```cpp
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        using Item = pair<int, ListNode*>;
        auto greaterNode = [](const Item& a, const Item& b) {
            return a.first > b.first;
        };
        priority_queue<Item, vector<Item>, decltype(greaterNode)> heap(greaterNode);

        for (ListNode* node : lists)
            if (node) heap.push({node->val, node});

        ListNode dummy;
        ListNode* tail = &dummy;
        while (!heap.empty()) {
            ListNode* node = heap.top().second;
            heap.pop();
            tail->next = node;
            tail = node;
            if (node->next) heap.push({node->next->val, node->next});
        }
        tail->next = nullptr;
        return dummy.next;
    }
};
```

## Complexity

- **Time:** O(N log k)
- **Space:** O(k)
