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
    ListNode* reverse_List(ListNode*head){
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode*curr=head;
        ListNode*prev=NULL;
        while(curr){
            ListNode*next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode*temp1=l1;
        ListNode*temp2=l2;
        int qu=0;
        ListNode*newHead=NULL;
        ListNode*newTail=NULL;
        while(temp1 || temp2 || qu){
            int val1=0;
            int val2=0;
            if(temp1){
                val1=temp1->val;
                temp1=temp1->next;
            }
            if(temp2){
                val2=temp2->val;
                temp2=temp2->next;
            }
            int sum=val1+val2+qu;
            int rem=sum%10;
            qu=sum/10;
            if(newHead==NULL){
                newHead=newTail=new ListNode(rem);
            }
            else{
                ListNode* newNode=new ListNode(rem);
                newTail->next=newNode;
                newTail=newNode;
            }
        }
        return newHead;
    }
};