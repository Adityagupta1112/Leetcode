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
    int ans=0;
    int find_height(TreeNode*root){
        if(root==NULL){
            return 0;
        }
        int leftSide=find_height(root->left);
        int rightSide=find_height(root->right);
        ans=max(ans,leftSide+rightSide);
        return 1+max(leftSide,rightSide);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        find_height(root);
        return ans;
    }
};