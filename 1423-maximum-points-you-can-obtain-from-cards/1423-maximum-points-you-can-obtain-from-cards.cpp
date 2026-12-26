class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int totalPoints = accumulate(cardPoints.begin(), cardPoints.end(), 0);
        int l = 0, r = (n-k)-1;
        int sum = 0;
        for(int i = l; i<=r; i++){
            sum += cardPoints[i];
        }
        int maxScore = (totalPoints-sum);
        while(r < n-1){
            sum = sum - cardPoints[l];
            l++;
            r++; 
            sum = sum + cardPoints[r];
            maxScore = max(maxScore, totalPoints - sum);
        }
        return maxScore;
    }
};