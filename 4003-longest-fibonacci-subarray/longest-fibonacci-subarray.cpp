class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = min(n, 2);
        for (int i = 0; i < n; i++) {
            for (int j = i + 2; j < n; j++) {
                if (nums[j] != nums[j - 1] + nums[j - 2])
                    break;
                ans = max(ans, j - i + 1);
            }
        }
        return ans;
    }
};