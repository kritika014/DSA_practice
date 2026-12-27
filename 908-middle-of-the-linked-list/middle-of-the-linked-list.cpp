/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        int total_len=0;
        ListNode*temp=head;
        while(temp!=NULL){
            total_len++;
            temp=temp->next;
        }
        ListNode*ans=head;
        if(total_len%2!=0){
            //odd
            int m=0;
            int mid=total_len/2;
            while(m<mid){
                ans=ans->next;
                m++;
            }
        }
        else{
            int mid=total_len/2;
            int m=0;
            while(m<mid){
                ans=ans->next;
                m++;
            }
        }
        return ans;
    }
};