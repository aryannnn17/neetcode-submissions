class Solution {
   public:
    string longestCommonPrefix(vector<string>& strs) {
        string s = "";
        int len = INT32_MAX;
        for (int i = 0; i < strs.size(); i++) {
            int n = strs[i].size();
            len = min(len, n);
        }
        for (int i = 0; i < len; i++) {
            for (int j = 1; j < strs.size(); j++) {
                if (strs[j][i] != strs[j - 1][i]) return s;
            }
            s += strs[0][i];
        }
        return s;
    }
};