class Solution {
public:
    int t[5000][2][2];
    int n;
    int solve(int i,int buy, int sell, vector<int>& prices){
        if(i>=n){
            return 0 ;
        }
        if(t[i][buy][sell]!=-1){
            return t[i][buy][sell];
        }
        if(buy){
            return t[i][buy][sell]=max(-prices[i]+solve(i+1,0,1,prices),solve(i+1,1,0,prices));
        }
        else{
            return t[i][buy][sell]=max(prices[i]+solve(i+2,1,0,prices),solve(i+1,0,1,prices));
        }

        return 0;
    }
    int maxProfit(vector<int>& prices) {
        n=prices.size();
        memset(t,-1,sizeof(t));
        return solve(0,1,0,prices);
    }
};