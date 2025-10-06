#include<iostream>
using namespace std; 



class Solution{
    public: 
    int levels(Node*root){
        if(root == NULL)return 0; 
        return 1 + max(levels(root->left) , levels(root->right)); 
    }



    void nthLevel(TreeNode*root , int curr , int level){
        if(root == NULL)return ; 
        if(curr == level)cout<<root->val<<" "; 
        nthLevel(root->left , curr+1 , level ); 
        nthLevel(root->right ,curr+1 , level); 

    }




    void levelOrder(Node*root){
        int n = levels(root); 
        for(int i = 1 ;i<= n ;i++){
            nthLevel(root , 1 , i); 
        }
    }



}; 





















































































