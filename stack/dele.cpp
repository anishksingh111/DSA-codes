// push element at the bottom of the stack :

#include<iostream>
#include<stack>
using namespace std;

void display(stack<int>st){
    stack<int>temp;
    while(st.size()>0){
        // cout<<st.top()<<" ";
        int x  = st.top();
        st.pop();
        temp.push(x);

    }
    while(temp.size()>0){
        st.push(temp.top());
        cout<<st.top()<<" ";
        temp.pop();
    }
    cout<<endl;

}

void insertAtBottom(stack<int>&st , int val){
    stack<int>temp;
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();


    }
}


void pushAtIndex(stack<int>&st , int idx , int val){
    stack<int>temp;
    while(st.size()>idx){
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
}

void displayrec(stack<int>&st){
    if(st.size()==0)return ; 
    int x  = st.top();
    cout<<x<<" ";
    st.pop();
    displayrec(st);
    st.push(x);

    cout<<endl;

}
void rev(stack<int>&st){
    if(st.size()==0)return ; 
    int x = st.top();
    st.pop();
    rev(st);
    st.push(x);
    cout<<x<<" ";
}

void pushAtBottom(stack<int>&st , int val ){
    if(st.size()==0){
        st.push(val);
        return;
    }
    int x = st.top();
    st.pop();
    pushAtBottom(st,val);
    st.push(x);

}


int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    // display(st);
    // insertAtBottom(st , 100);
    
    // display(st);
    // pushAtIndex(st , 2 ,90);
    
    // display(st);
    // displayrec(st);
    // rev(st);
    pushAtBottom(st , 55);
    display(st);


    






    return 0; 
}