class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i+1<n && nums[i]==nums[i+1]){
                nums[i]=2*nums[i];
                nums[i+1]=0;
            }
        }
        int k=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                if (k <= i) k = i + 1;  
                while(k<n && nums[k]==0){
                    k++;
                }
                if (k == n) break; 
                swap(nums[k],nums[i]);
            }
        }
        return nums;
    }
};