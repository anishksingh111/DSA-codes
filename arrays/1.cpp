#include<iostream>
#include<vector>
using namespace std; 
void swap(vector<int>&v ,int i , int j ){
    int temp = v[i] ; 
    v[i] = v[j]; 
    v[j] =temp ; 
}
int main(){
    vector<int>v = {0,1,0,1,0,1,0,1,1};
    int i = 0 ;
    int j = v.size()-1 ; 
    while(i<=j){
        while(v[i]!=1 && i<j )i++; 
        while(v[j]!=0 && i<j)j--; 
        if(i<j){
            swap(v , i , j); 
            i++; 
            j--; 

        }

    }

    for(int i = 0 ;i<=v.size()-1 ; i++){
        cout<<v[i]; 
    }
 
    return 0; 
}