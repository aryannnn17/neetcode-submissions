class Solution {
   public:
    string mergeAlternately(string word1, string word2) {
        int len = min(word1.length(), word2.length());
        string s = "";
        for (int i = 0; i < len; i++) {
            s += word1[i];
            s += word2[i];
        }
        if (word1.length() == len)
            s += word2.substr(len, word2.size());
        else
            s += word1.substr(len, word1.size());
        return s;
    }
};