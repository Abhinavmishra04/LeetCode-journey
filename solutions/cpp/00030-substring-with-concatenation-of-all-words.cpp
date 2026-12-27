// LeetCode solution: substring-with-concatenation-of-all-words
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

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
