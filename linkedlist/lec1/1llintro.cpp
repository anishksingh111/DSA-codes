#include<iostream>
using namespace std; 

 class Node{
        public:
            int val;
            Node*next;

        Node(int val ){
            this->val = val; 
            this->next = NULL; 
        }
    };

int main(){
    // Node a; 
    // a.val = 10;
    // Node b; 
    // b.val = 20; 
    // Node c; 
    // c.val = 30;
    // Node d ;
    // d.val = 40;

    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    

    // forming linked list : 

    //we want to store null in address by default 


    a.next = &b; 
    b.next = &c; 
    c.next = &d; 
    d.next = NULL;

    //to print and change the value of b : 

    cout<<b.val<<endl;

    Node*ptr = &b;
    ptr->val = 100;

    cout<<b.val<<endl;
    cout<<(*(a.next)).val<<endl;
    cout<<(*(b.next)).val<<endl;
    (b.next)->val = 99;

    cout<<(b.next)->val<<endl;
    cout<<((a.next)->next)->val<<endl;
    cout<<(a.next)->next->next->val<<endl;



    // printing the linked list : 

    Node temp = a; 
    while(1){
        cout<<temp.val<<" ";
        if(temp.next ==NULL)break;
        temp = *(temp.next);
    }
   


    return 0 ;
}