#include<iostream>
#include<set>
#include<unordered_set>
#include<map>
using namespace std; 

int main(){
    // set<int>s; 
    // s.insert(5); 
    // s.insert(3); 
    // s.insert(7); 

    // for(int ele : s){
    //     cout<<ele<< " "; 
    // }

    map<int, int>m; 
    m[3]=30; 
    m[2]=20; 
    m[1]=10; 
     

    for(auto x : m){
        cout<<x.first<<" ";
    }
    for(auto x : m){
        cout<<x.second<<" ";
    }


    //  when ordered map : the priority is give to the key values 
    // ie the keys should be sorted

    return 0; 
  
     
}



