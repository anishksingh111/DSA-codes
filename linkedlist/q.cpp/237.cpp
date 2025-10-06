#include<iostream>

// deletion of node when node is provided (not head)

class Solution{
    public :
        void deleteNode(ListNode*target){
            target->val = target->next->val; 
            target->next = target->next->next; 
        } 
}; 