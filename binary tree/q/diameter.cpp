class Solution{
    public : 
        int maxDia = 0 ;
        int levels(Node*root){
            if(root == NULL)return 0; 
            return 1 + max(levels(root->left) , levels(root->right)); 
        }

        int diameterOfBinaryTree(Node*root){
            if(root ==  NULL)return 0; 
                int dia = levels(root->left ) + levels(root->right);
                maxDia  = max(maxDia , dia); 
                diameterOfBinaryTree(root->left); 
                diameterOfBinaryTree(root->right); 
                return maxDia; 

        }
};