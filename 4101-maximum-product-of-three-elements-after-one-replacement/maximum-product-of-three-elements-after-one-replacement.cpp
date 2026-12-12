class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>temp;
        for(int x:nums){
            temp.push_back(abs(x));
        }
        sort(temp.begin(),temp.end());
        long long ans=100000LL*temp[n-1]*temp[n-2];
        return ans;
    }
};