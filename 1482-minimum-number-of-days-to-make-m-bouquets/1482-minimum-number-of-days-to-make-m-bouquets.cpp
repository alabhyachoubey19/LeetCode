class Solution {
public:
    bool possible(vector<int>& arr, int day, int m, int k) {
        int count = 0; //counter to count number of consecutive flowers bloomed on a particular day
        int noOfBouquet = 0; //number of bouquet that can be formed on a particular day
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] <= day) {
                count++;
            } else {
                noOfBouquet += (count / k); //flowers bloomed till a particular day / number of adjacent requires
                count = 0; //reset the counter when an unbloomed flower occurs
            }
        }
        noOfBouquet += (count / k); 
        return (noOfBouquet >= m); //if the inner condition is true then returns true else flase
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        long long val = (m * 1LL) * (k * 1LL); // val stores the total number of flowers to be required to form the bouquets, *1LL converts m and k into long long
        if (val > bloomDay.size()) { // case when number of flowers is less than required
            return -1;
        }
        // finding the min and max number of days required to bloom one and all the flowers respectively
        int mini = INT_MAX, maxi = INT_MIN;
        for (int i = 0; i < bloomDay.size(); i++) {
            mini = min(mini, bloomDay[i]);
            maxi = max(maxi, bloomDay[i]);
        }

        //binary search
        int low = mini, high = maxi;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (possible(bloomDay, mid, m, k)){ //if mid is possible then anything after mid will be possible
                high = mid - 1;
            } else { //if mid is not possible then anything before mid will also be not possible
                low = mid + 1;
            }
        }
        return low;
    }
};