class Solution {
public:
    int maxPathSum(TreeNode* root) {
       int maxi = INT_MIN;
       maxPathDown(root,maxi);
       return maxi; 
    }
    int maxPathDown(TreeNode* Node,int &maxi){
        if(Node==NULL) return 0;
        int left = max(0,maxPathDown(Node->left,maxi));
        int right = max(0,maxPathDown(Node->right,maxi));
        maxi = max(maxi,left+right+Node->val);
        return max(left,right)+Node->val;
    }
};