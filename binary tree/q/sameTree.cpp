#include<iostream>
using namespace std; 

class Solution{
    public : 
    bool isSame(TreeNode* p , TreeNode*q){
        if(p == NULL && q == NULL)return true; 
        if(p == NULL || q == NULL)return false; 
        if(p->val ! =  q ->val)return false; 
        bool leftAns = isSameTree(p->left , q->left); 
        if(leftAns == false)return false; 
        bool RightAns  = isSameTree(p->right , q->right); 
        if(RightAns == false)return false; 
        return true; 
        
    }
}; 


