class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            if((i+1>=n || nums[i]>nums[i+1]) && (i-1<0 || nums[i]>nums[i-1])){
                ans=i;
            }
        }
        return ans;
    }
};