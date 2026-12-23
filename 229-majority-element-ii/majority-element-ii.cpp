class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        int threshold = n / 3;
        unordered_map<int,int>mp;
        for(int&num:nums){
            mp[num]++;
        }
        for(auto vec:mp){
            if(vec.second>threshold){
                ans.push_back(vec.first);
            }
        }
        return ans;
    }
};