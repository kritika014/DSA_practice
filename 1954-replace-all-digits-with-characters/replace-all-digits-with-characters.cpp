class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        string ans="";
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                ans=ans+(char)(s[i-1]+(s[i]-'0'));
            }
            else{
                ans=ans+s[i];
            }
        }
        return ans;
    }
};