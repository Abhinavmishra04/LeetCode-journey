// LeetCode solution: merge-k-sorted-lists
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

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
