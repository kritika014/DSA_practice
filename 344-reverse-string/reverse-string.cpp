class Solution {
public:
    void reverseString(vector<char>& s) {
        stack<char>st;
        for(char ch:s){
            st.push(ch);
        }
        vector<char>temp;
        while(!st.empty()){
            temp.push_back(st.top());
            st.pop();
        }
        s=temp;
    }
};