#include<bits/stdc++.h>
#include<vector>

void sort(vector<int>&v){
    int n = v.size(); 
    int noo = 0 ; 
    int no1 = 0 ; 
    for(int i = 0 ; i<n ; i++){
        if(v[i] == 0)noo++; 
        else no1++;
    }
    for(int i = 0 ;i<n ;i++){
        if(i<noo )v[i] = 0;
        else v[i] = 1 ; 
    }


}

void sort2(vector<int>&v){
    int n = v.size(); 
    int i = 0 ;
    int j = n-1 ; 
    while (i<j){
        if(v[i] ==0 )i++;
        if(v[j]==1)j--;
        if(i>j)break; 
        if(v[i] ==1&& v[j]==0){
            v[i] = 0; 
            v[j] =1 ; 
            i++; 
            j--; 
        }
    }
}
int main(){
    return 0; 
}