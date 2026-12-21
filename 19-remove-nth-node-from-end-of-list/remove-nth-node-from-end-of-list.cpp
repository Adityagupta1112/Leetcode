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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==NULL){
            return head;
        }
        int count=0;
        ListNode*temp=head;
        while(temp!=NULL){
            temp=temp->next;
            count++;
        }
        if(count-n==0){
            return head->next;
        }
        ListNode*prev=NULL;
        int it=0;
        temp=head;
        while(it<count-n){
            it++;
            prev=temp;
            temp=temp->next;
        }
        if(prev==NULL){
            return NULL;
        }
        if(temp->next==NULL){
            prev->next=NULL;
            return head;
        }
        ListNode*Next=temp->next;
        prev->next=Next;
        return head;
    }
};