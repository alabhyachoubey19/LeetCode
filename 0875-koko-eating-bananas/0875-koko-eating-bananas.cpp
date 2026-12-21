class Solution {
public:
    int findMaxElement(vector<int>& piles) {
        int maxElement = INT_MIN;
        for (int i = 0; i < piles.size(); i++) {
            maxElement = max(maxElement, piles[i]);
        }
        return maxElement;
    }
    long long totalHours(vector<int>& piles, int k) {
        long long totalH = 0;
        for (int i = 0; i < piles.size(); i++) {
            totalH += ceil((double)piles[i] / k);
        }
        return totalH;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = findMaxElement(piles);
        while (low <= high) {
            long long mid = (low + high) / 2;
            if (totalHours(piles, mid) <= h) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};