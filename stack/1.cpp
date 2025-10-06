#include<iostream>
#include<stack>

using namespace std; 

// function to display the stack using recursion : 

void displayrec(stack<int>&st){
    if(st.size() == 0 )return;

    int x = st.top();
    cout<<x<<" ";
    st.pop();
    displayrec(st);
    st.push(x);
  
}

// function to display the stack in reverse order : 

void displayrecreverse(stack<int>&st){
    if(st.size() == 0 )return;
    int x = st.top();
    st.pop();
    displayrecreverse(st);
    cout<<x<<" ";
    st.push(x);
}

// function to push the element at the bottom of the stack : 

void  pushAtBottom(stack<int>&st,int val){
    if(st.size()==0){
        st.push(val);
        return ; 
    }
    int x = st.top();
    st.pop();
    pushAtBottom(st , val);
    st.push(x);
}

//function to display the stack without recursion:  

void display(stack<int>st){
    stack<int>temp; 
    while(st.size()>0){
        cout<<st.top()<<" ";
        int x = st.top();
        temp.push(x);
        st.pop();

    }
    while(temp.size()==0){
        st.push(temp.top());
        temp.pop();
    }
}

//function to reverse the stack with recursion: 


void reverse(stack<int>&st){
    if(st.size()==1)return ; 
    int x = st.top();
    st.pop();
    reverse(st);
    pushAtBottom(st,x);

}

int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);



    //printing in reverse order : ->emptying the stack 

   /*
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();

    }

   */


    // how to get elements in stack after printing /popping
    // we will use extra stack


    /*

    stack<int>temp;
    while(st.size()>0){
        // cout<<st.top()<<" ";
        int x  = st.top();
        st.pop();
        temp.push(x);
    }

    */

    // putting elements back from temp to st; 

    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();

    }


    // displayrec(st);
    cout<<endl;
    // displayrecreverse(st);
    pushAtBottom(st ,1000);
    cout<<endl;
    // displayrecreverse(st);

    display(st);
        cout<<endl;

    reverse(st);
        cout<<endl;

    display(st);

    






    return 0;
}