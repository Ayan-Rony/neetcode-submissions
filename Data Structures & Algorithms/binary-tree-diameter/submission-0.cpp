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
    int count=0;
    int dist(TreeNode *root){
        if(root==NULL) return 0;
        
        int a=dist(root->left);
        int b=dist(root->right);
        
        count=max(count,a+b);
        return 1+max(a,b);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        //count=0;
        dist(root);
        return count;

    }
};
