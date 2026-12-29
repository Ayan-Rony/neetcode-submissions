/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:

    int check(TreeNode *root){
        if(root==NULL) return 0;
        // ++count;
        int a=check(root->left);
        int b=check(root->right);
        if(a<0 || b<0) return -1;
        if(abs(a-b)>1)return -1;
        return 1+max(a,b);
    }
    bool isBalanced(TreeNode* root) {
        //if (root==NULL) return 1;
        int a=check(root);
        if(a!=-1) return true;
        return false;
    }
};
