# 13. Roman to Integer

[LeetCode problem](https://leetcode.com/problems/roman-to-integer/) · Easy · C++

## Approach

Scan the symbols from left to right. If a symbol is smaller than the next one, subtract it; otherwise add it.

## C++ solution

```cpp
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> value = {
            {'I',1},{'V',5},{'X',10},{'L',50},
            {'C',100},{'D',500},{'M',1000}
        };
        int total = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            if (i + 1 < (int)s.size() && value[s[i]] < value[s[i + 1]])
                total -= value[s[i]];
            else
                total += value[s[i]];
        }
        return total;
    }
};
```

## Complexity

- **Time:** O(n)
- **Space:** O(1)
