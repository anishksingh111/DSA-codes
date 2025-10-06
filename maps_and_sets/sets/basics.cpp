#include<iostream>
#include<unordered_set>

using namespace std; 

int main(){
    unordered_set<int>s; 
    s.insert(1); 
    s.insert(2); 
    s.insert(3); 
    s.insert(4); 
    s.insert(5); 

    s.erase(2); 
    // for each loop : 
    for(int ele : s){
        cout<<ele<<" "; 
    }
    // to check if the element is present in the set or not : 
      
    int target = 4; 
    if(s.find(target)!=s.end())//exists
    if(s.find(target)==s.end())//it means does not exists



}


