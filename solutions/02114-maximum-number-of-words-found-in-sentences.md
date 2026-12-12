# 2114. Maximum Number of Words Found in Sentences

[LeetCode problem](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/) · Easy · Java

## Problem

You are given an array of sentences. Count the words in each sentence and return the largest count.

Because each sentence has single spaces between words and no extra spaces at either end, splitting on a space gives one array element per word.

Example: `"this is great thanks very much"` has 6 words.

## Java solution

```java
class Solution {
    public int mostWordsFound(String[] sentences) {
        int maximumWords = 0;

        for (int i = 0; i < sentences.length; i++) {
            String[] words = sentences[i].split(" ");

            if (words.length > maximumWords) {
                maximumWords = words.length;
            }
        }

        return maximumWords;
    }
}
```

## How it works

- `String[] sentences` is the input array, with one sentence stored at each index.
- `maximumWords` tracks the greatest number of words found so far.
- The `for` loop visits each sentence.
- `split(" ")` separates the current sentence wherever there is a space and stores the words in a new array.
- `words.length` is the number of words in that sentence.
- The `if` statement updates `maximumWords` when the current sentence has more words than the previous maximum.
- After every sentence has been checked, return `maximumWords`.

## Dry run

Input:

```text
["alice and bob love leetcode",
 "i think so too",
 "this is great thanks very much"]
```

| Sentence | Word count | `maximumWords` after checking |
|---|---:|---:|
| `alice and bob love leetcode` | 5 | 5 |
| `i think so too` | 4 | 5 |
| `this is great thanks very much` | 6 | 6 |

The largest count is `6`, so the method returns `6`.

## Complexity

- Time: proportional to the total number of characters across all sentences.
- Extra space: proportional to the number of words in the sentence currently being split.
