class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> hash(256, 0);
        int l = 0, r = 0, minLen = INT_MAX, sIndex = -1;
        int count = 0;
        for(int i = 0; i<t.length(); i++){
            hash[t[i]]++;
        }
        while(r < s.size()){
            if(hash[s[r]] > 0) {
                count++;
            }
            hash[s[r]]--;
            while(count == t.size()){
                if((r-l+1) < minLen){
                    minLen = r-l+1;
                    sIndex = l;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0) count--;
                l++;
            }
            r++;
        }
        if(sIndex == -1){
            return "";
        }
        return s.substr(sIndex, minLen);
    }
};