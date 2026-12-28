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
    int nDepth(TreeNode* root,int count){
        if(root==NULL) return count;
        //int count=0;
        count++;
        int a=nDepth(root->right,count);
        int b=nDepth(root->left,count);
        return max(a,b);        
    }

    int maxDepth(TreeNode* root) {
        int b=nDepth(root,0);
        return b;
    }
};
