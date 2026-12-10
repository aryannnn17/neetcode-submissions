class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> mp;
        for (int i : nums) {
            if (mp.contains(i)) return true;
            mp[i] = i;
        }
        return false;
    }
};