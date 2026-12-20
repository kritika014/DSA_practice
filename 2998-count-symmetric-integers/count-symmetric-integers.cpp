class Solution {
public:
    bool checkforc(int x){
        string s=to_string(x);
        int n=s.length();
        if(n%2!=0){
            return false;
        }
        int leftsum=0;
        int rightsum=0;
        for(int i=0;i<n/2;i++){
            leftsum=leftsum+s[i]-'0';
            rightsum=rightsum+s[i+n/2]-'0';
        }

        return leftsum==rightsum;
    }
    int countSymmetricIntegers(int low, int high) {
        int i=low;
        int j=high;
        int ans=0;
        while(i<=j){
            int curr=i;
            if(checkforc(curr)){
                ans++;
            }
            i++;
        }
        return ans;
    }
};