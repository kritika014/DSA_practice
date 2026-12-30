class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        unordered_map<string,int>mp;
        for(string st:arr){
            mp[st]++;
        }
        int count=0;
        for(string st:arr){
            if(mp[st]==1){
                count++;

                if(count==k){
                    ans=st;
                }
            }
        }

        return ans;
    }
};