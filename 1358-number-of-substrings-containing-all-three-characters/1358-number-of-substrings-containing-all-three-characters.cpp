class Solution {
public:
    int numberOfSubstrings(string s) {
        int l = 0, r = 0;
        int result = 0;
        map<int, int> hashmap;
        while (r < s.length()) {
            hashmap[s[r] - 'a']++;
            while (hashmap[0] > 0 && hashmap[1] > 0 && hashmap[2] > 0) {
                result += s.length() - r;
                hashmap[s[l] - 'a']--;
                l++;
            }
            r++;
        }
        return result;
    }
};