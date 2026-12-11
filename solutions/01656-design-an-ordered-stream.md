# 1656. Design an Ordered Stream

[LeetCode problem](https://leetcode.com/problems/design-an-ordered-stream/) · Easy · Java

## Problem

Pairs of an ID and a string arrive in arbitrary order. Store each string by ID. After each insertion, return the longest consecutive sequence of stored strings starting from the next ID that has not yet been returned.

IDs begin at 1, while Java array indexes begin at 0.

## Java solution

```java
import java.util.ArrayList;
import java.util.List;

class OrderedStream {
    private String[] values;
    private int pointer;

    public OrderedStream(int n) {
        values = new String[n];
        pointer = 0;
    }

    public List<String> insert(int idKey, String value) {
        values[idKey - 1] = value;
        List<String> chunk = new ArrayList<>();

        while (pointer < values.length && values[pointer] != null) {
            chunk.add(values[pointer]);
            pointer++;
        }

        return chunk;
    }
}
```

## Line by line

- `import java.util.ArrayList;` imports the growable list implementation used for returned chunks.
- `import java.util.List;` imports the list interface used as the method's return type.
- `class OrderedStream` defines the class LeetCode asks you to implement.
- `private String[] values;` stores each inserted string at the position corresponding to its ID.
- `private int pointer;` remembers the next position that must be returned in order.
- `OrderedStream(int n)` is the constructor, called once to create a stream with `n` IDs.
- `values = new String[n];` creates one array slot per ID; unfilled slots initially contain `null`.
- `pointer = 0;` starts at index 0, which represents ID 1.
- `insert(int idKey, String value)` stores a pair and returns the next available ordered chunk.
- `values[idKey - 1] = value;` stores the value. Subtract 1 because IDs start at 1 but array indexes start at 0.
- `new ArrayList<>()` creates an empty result list for this call.
- The `while` condition checks both that the pointer is within the array and that its current slot has been filled.
- `chunk.add(values[pointer]);` adds the next in-order value to this call's result.
- `pointer++;` advances to the next ID, so already-returned values are not returned again.
- `return chunk;` returns the collected consecutive values. If the next required slot is empty, the list is empty.

## Dry run

Create the object with `new OrderedStream(5)`. The array has indexes 0 through 4, representing IDs 1 through 5, and the pointer begins at 0.

| Insert call | Stored at index | Pointer before reading | Returned chunk | Pointer afterward |
|---|---:|---:|---|---:|
| `insert(3, "ccccc")` | 2 | 0 (ID 1 is missing) | `[]` | 0 |
| `insert(1, "aaaaa")` | 0 | 0 | `["aaaaa"]` | 1 |
| `insert(2, "bbbbb")` | 1 | 1 | `["bbbbb", "ccccc"]` | 3 |
| `insert(5, "eeeee")` | 4 | 3 (ID 4 is missing) | `[]` | 3 |
| `insert(4, "ddddd")` | 3 | 3 | `["ddddd", "eeeee"]` | 5 |

Joining the returned chunks gives `["aaaaa", "bbbbb", "ccccc", "ddddd", "eeeee"]`.

## Complexity

- Time: `O(n)` total across all insertions; each stored value is added to a chunk once.
- Extra space: `O(n)` for the array and the returned chunk.
