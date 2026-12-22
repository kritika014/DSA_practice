class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        int ans=0;
        int i=0;
        vector<int>val(26,0);
        for(char ch:s){
            val[ch-'a']++;
        }
        sort(val.rbegin(),val.rend());

        for(int i=k;i<26;i++){
            ans=ans+val[i];
        }
        return ans;
    }
};