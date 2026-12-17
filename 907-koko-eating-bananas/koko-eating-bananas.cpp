class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int i=1;
        int j=*max_element(piles.begin(), piles.end());
        while(i<j){
            int k=i+(j-i)/2;

            int ans=0;
            for(int p:piles){
                ans=ans+(p+k-1)/k;                //ceil
            }

            if(ans<=h){
                j=k;
            }else{
                i=k+1;
            }
        }
        return i;
    }
};