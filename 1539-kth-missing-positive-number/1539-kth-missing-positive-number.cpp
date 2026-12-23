class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0, high = arr.size()-1;
        while(low <= high){
            int mid = (low + high)/2;
            if(arr[mid]-(mid+1) < k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        // return (arr[high]-(high + 1)); this line won't work for the cases when high will be pointing to negative index
        return k+high+1;
    }
};