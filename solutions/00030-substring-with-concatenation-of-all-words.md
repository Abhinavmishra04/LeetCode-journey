# 30. Substring with Concatenation of All Words

[LeetCode problem](https://leetcode.com/problems/substring-with-concatenation-of-all-words/) · Hard · C++

## Approach

For each word-length offset, slide a window in word-sized steps. Count words in the current window, shrink when a word appears too often, and record windows containing all words.

## C++ solution

```cpp
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (words.empty()) return result;
        int wordLen = words[0].size(), count = words.size();
        int totalLen = wordLen * count;
        if ((int)s.size() < totalLen) return result;

        unordered_map<string, int> need;
        for (const string& word : words) ++need[word];

        for (int offset = 0; offset < wordLen; ++offset) {
            unordered_map<string, int> have;
            int left = offset, used = 0;
            for (int right = offset; right + wordLen <= (int)s.size(); right += wordLen) {
                string word = s.substr(right, wordLen);
                if (!need.count(word)) {
                    have.clear();
                    used = 0;
                    left = right + wordLen;
                    continue;
                }
                ++have[word];
                ++used;
                while (have[word] > need[word]) {
                    string first = s.substr(left, wordLen);
                    --have[first];
                    --used;
                    left += wordLen;
                }
                if (used == count) {
                    result.push_back(left);
                    string first = s.substr(left, wordLen);
                    --have[first];
                    --used;
                    left += wordLen;
                }
            }
        }
        return result;
    }
};
```

## Complexity

- **Time:** O(n · wordLength)
- **Space:** O(number of distinct words)
