class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l = 0, r = 0;
        int maxLen = 0;
        map<int, int> hashmap;
        while (r < fruits.size()) {
            hashmap[fruits[r]]++;
            if (hashmap.size() > 2) {
                hashmap[fruits[l]]--;
                if(hashmap[fruits[l]] == 0){
                    hashmap.erase(fruits[l]);
                }
                l++;
            }
            if(hashmap.size() <= 2){
                maxLen = max(maxLen, (r-l+1));
            }
            r++;
        }
        return maxLen;
    }
};