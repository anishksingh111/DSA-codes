#include<bits/stdc++.h>
#include<queue>
using namespace std; 
int main(){
    priority_queue<int>maxhp; 
    priority_queue<int,vector<int>,greater<int>>hp; //min heap 
    vector<int>v ={1,2};

    // to form minheap using vector : 
    priority_queue<int,vector<int>,greater<int>>minhp(v.begin(),v.end());
    hp.push(8);
    hp.push(2);
    hp.push(4);
    hp.push(6);

    cout<<hp.top()<<endl;
    return 0;


}

