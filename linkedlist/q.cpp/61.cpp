// rotate list : 

class Solution{
    public : 
        ListNode*rotateRight(ListNode*head , int k ){
            int n = 0 ; 
            ListNode*tail = NULL; 
            ListNode*temp = head; 
            while(temp!=NULL){
                if(temp->next == NULL)tail = temp; 
                n++; 
                temp = temp->next; 
            }
            temp = head; 
            k = k%n ;
            if(k==0)return head; 
            // place the temp at n-k position  : 
            for(int i = 0 ; i<n-k ; i++){
                temp = temp->next; 

            }
            tail->next = head;
            head = temp ->next; 
            temp->next = NULL; 
            return head; 

            

        }
}