class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int maxi=0;
        int lsum=0;
        for(int i=0;i<k;i++)lsum+=cardPoints[i];
        maxi=max(maxi,lsum);
        int rsum=0;
        int l = k-1;
        for(int i=n-1;i>=n-k;i--){
            lsum-=cardPoints[l];
            l--;
            rsum+=cardPoints[i];
            maxi=max(maxi,lsum+rsum);
        }
        return maxi;
    }
};