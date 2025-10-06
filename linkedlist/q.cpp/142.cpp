// return node from where the loop was started : 

class Solution{
    public: 
        ListNode*detectCycle(ListNode*head){
            ListNode*slow = head; 
            ListNode*fast = head; 

            while(fast!=NULL && fast->next != NULL){
                slow = slow ->next; 
                fast = fast ->next->next; 
                if(slow == fast){
                    return true; 
                    break; 
                }
                
            }
            if(flag == false)return NULL; 
            else{
                ListNode*temp = head; 
                while(temp!=slow){
                    slow = slow->next ; 
                    temp = temp->next; 

                }
                return slow ; 
            }

        }
};