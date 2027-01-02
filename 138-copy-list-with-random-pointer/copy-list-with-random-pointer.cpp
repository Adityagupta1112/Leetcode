/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head==NULL){
            return head;
        }
        Node*newHead=NULL;
        Node*newTail=NULL;
        unordered_map<Node*,Node*>mp;
        Node*temp=head;
        while(temp){
            Node*newNode=new Node(temp->val);
            mp[temp]=newNode;
            if(newHead==NULL){
                newHead=newTail=newNode;
            }
            else{
                newTail->next=newNode;
                newTail=newNode;
            }
            temp=temp->next;
        }
        temp=head;
        while(temp){
            Node*unKnown=temp->random;
            Node*newRandom=mp[unKnown];
            Node*copy_node=mp[temp];
            copy_node->random=newRandom;
            temp=temp->next;
        }
        return newHead;
    }
};