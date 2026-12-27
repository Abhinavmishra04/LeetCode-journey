// LeetCode solution: 2114. Maximum Number of Words Found in Sentences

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
