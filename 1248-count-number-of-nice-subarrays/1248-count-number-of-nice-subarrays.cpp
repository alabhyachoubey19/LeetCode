class Solution {
public:
    int function(vector<int>& nums, int goal) {
        if (goal < 0)
            return 0;
        int l = 0, r = 0;
        int sum = 0, count = 0;
        while (r < nums.size()) {
            sum += (nums[r] % 2);
            while (sum > goal) {
                sum -= (nums[l] % 2);
                l++;
            }
            count += (r - l + 1);
            r++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int goal) {
        return (function(nums, goal) - function(nums, goal - 1));
    }
};