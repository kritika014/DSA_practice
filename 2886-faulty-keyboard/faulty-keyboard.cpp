class Solution {
public:
    string finalString(string s) {
        int n=s.length();
        string ans="";
        int i=0;
        while(i<n){
            if(s[i]=='i'){
                reverse(ans.begin(),ans.end());
            }
            else{
                ans=ans+s[i];
            }
            i++;
        }
        return ans;
    }
};