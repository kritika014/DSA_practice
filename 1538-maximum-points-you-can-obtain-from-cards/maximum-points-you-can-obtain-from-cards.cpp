class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int count=0;
        int total_pts=0;
        for(int i=0;i<k;i++){
            total_pts=total_pts+cardPoints[i];
        }
        int best=total_pts;
        for(int i=0;i<k;i++){
            total_pts=total_pts-cardPoints[k-1-i];
            total_pts=total_pts+cardPoints[n-1-i];
            best=max(best,total_pts);
        }
        return best;
    }
};