class Solution {
public:
    int canSizeExist(vector<int>& nums, int capacity) {
        int noOfSubarray = 1;
        long long integer = 0; 
        for (int i = 0; i < nums.size(); i++) {
            if (integer + nums[i] <= capacity) {
                integer += nums[i];
            }
            else {
                noOfSubarray += 1;
                integer = nums[i];
            }
        }
        return noOfSubarray;
    }
    int splitArray(vector<int>& nums, int k) {
        if (nums.size() < k)
            return -1;
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        while (low <= high) {
            int mid = (low + high) / 2;
            if (canSizeExist(nums, mid) > k) {
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return low;
    }
};