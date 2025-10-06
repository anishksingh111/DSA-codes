// leetcode : sort zeroes and ones : 
#include<iostream>
#include<vector>

class Solution{

    void sort(vector<int>&v){
        int n = v.size(); 
        int noo =0 ; 
        int no1 =0; 
        for(int i = 0 ; i<n ;i++){
            if(v[i] ==0)noz++; 
            else noo++; 
        }
        
        // filling elements : 
        for(int i = 0 ; i<n ;i++){
            if(i<noz)v[i]=0; 
            else v[i] =1 ; 
        }
        
        
    }
};