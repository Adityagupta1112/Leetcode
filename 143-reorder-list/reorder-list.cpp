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
        vector<ListNode*>nodes;
        ListNode*temp=head;
        while(temp!=NULL){
            nodes.push_back(temp);
            temp=temp->next;
        }
        ListNode*newHead=NULL;
        ListNode*newTail=NULL;
        int n=nodes.size();
        for(int i=0;i<(n+1)/2;i++){
            ListNode*first=nodes[i];
            ListNode*sec=nodes[n-i-1];
            if(newTail==NULL){
                newHead=newTail=first;
            }
            else{
                newTail->next=first;
            }
            newTail=first;
            if(first==sec){
                break;
            }
            newTail->next=sec;
            newTail=sec;
        }
        newTail->next=NULL;
        head=newHead;
    }
};