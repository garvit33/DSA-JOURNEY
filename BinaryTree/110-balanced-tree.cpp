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

    int depth(TreeNode* root){
        if(root == NULL){
            return 0;
        }

        int leftdepth = depth(root->left);
        int rightdepth = depth(root->right);

        return max(rightdepth,leftdepth)+1;
    }
    bool isBalanced(TreeNode* root) {
        if(root == NULL){
            return true;
        }

        int leftheight = depth(root->left); 
        int rightheight = depth(root->right);

        return abs(leftheight - rightheight) <= 1 && isBalanced(root->left) && isBalanced(root->right); 
    }
};