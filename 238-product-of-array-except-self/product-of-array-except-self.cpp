class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,1);
        vector<int>suff(n,1);
        vector<int>ans(n,0);
        pre[0]=1;
        for(int i=1;i<n;i++){
            //filling pre
            pre[i]=pre[i-1]*nums[i-1];
        }
        suff[n-1]=1;
        for(int j=n-2;j>=0;j--){
            //filling suff
            suff[j]=suff[j+1]*nums[j+1];
        }

        for(int i=0;i<n;i++){
            ans[i]=suff[i]*pre[i];
        }
        return ans;
    }
};