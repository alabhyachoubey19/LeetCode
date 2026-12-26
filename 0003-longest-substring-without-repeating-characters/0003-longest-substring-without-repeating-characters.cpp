class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() == 1) return 1;
        vector<int> hashMap(256, -1);
        int l = 0, r = 0;
        int maxLen = 0;
        while (r < s.length()) {
            if (hashMap[s[r]] != -1) {
                if (l <= hashMap[s[r]]) {
                    l = hashMap[s[r]] + 1;
                }
            }
            int len = r - l + 1;
            maxLen = max(maxLen, len);
            hashMap[s[r]] = r;
            r++;
        }
        return maxLen;
    }
};