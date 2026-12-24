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
    void reorderList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return;
        }
        vector<ListNode*>add;
        ListNode*temp=head;
        while(temp!=NULL){
            add.push_back(temp);
            temp=temp->next;
        }
        int n=add.size();
        ListNode*newHead=NULL;
        ListNode*newTail=NULL;
        for(int i=0;i<n/2;i++){
            if(newHead==NULL){
                newHead=add[i];
                newHead->next=add[n-1-i];
                newTail=add[n-1-i];
            }
            else{
                newTail->next=add[i];
                add[i]->next=add[n-1-i];
                newTail=add[n-i-1];
            }
        }
        if(n%2!=0){
            newTail->next=add[n/2];
            newTail=add[n/2];
        }
        newTail->next=NULL;
        // head=newHead;
    }
};