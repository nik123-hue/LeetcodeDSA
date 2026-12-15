class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        return root==NULL || isSymmetricHelp(root->right,root->left);
    }
    public:
    bool isSymmetricHelp(TreeNode* left, TreeNode* right){
        if(left==NULL || right==NULL) return (right==left);
        if(left->val != right->val) return false;
        return isSymmetricHelp(left->left,right->right)
             && isSymmetricHelp(left->right,right->left);
    }
};