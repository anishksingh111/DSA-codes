// intersection of two linked list : 

class Solution{
    ListNode*getIntersectionNode(ListNode*headA, ListNode*headB){
        int lenA; 
        int lenB; 

        ListNode*tempA = headA; 
        ListNode*tempB = headB; 

        while(tempA){
            lenA++; 
            tempA = tempA->next; 
        }
        while(tempB){
            lenB++; 
            tempB = tempB->next; 
        }
        tempA = headA; 
        tempB = headB; 

        if(tempA > tempB){
            int diff = lenA - lenB; 
            for(int i = 0 ; i<diff ; i++ ){
                tempA = tempA->next; 
                
            }
        }
        else{
            int diff = lenB - lenA; 
            for(int i = 0 ; i<diff ; i++){
                    tempB = tempB->next ; 
                
            }
        }
        while(tempA && tempB){
            if(tempA == tempB){
                return tempA; 
            }
            tempA = tempA->next; 
            tempB = tempB->next; 
        }
        return NULL;
    }


}; 