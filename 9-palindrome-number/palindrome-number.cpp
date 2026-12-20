class Solution {
public:
    bool isPalindrome(int x) {
        int temp=x;
        vector<int>arr;
        if(x<0){
            return false;
        }
        while(temp>0){
            int digit=temp%10;
            arr.push_back(digit);
            temp=temp/10;
        }
        int i=0;
        int j=arr.size()-1;
        while(i<j){
            if(arr[i]!=arr[j]){
                return false;
            }
            i++;
            j--;
        }

        return true;
    }
};