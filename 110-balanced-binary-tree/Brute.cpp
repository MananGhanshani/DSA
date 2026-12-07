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
int height(TreeNode* root){
    if ( root == nullptr){
        return 0;
    }
    int left = height(root-> left);
    int right = height ( root -> right);
    return 1 + max(left, right);
}
class Solution {
public:
    bool isBalanced(TreeNode* root) {
        if ( root == nullptr){
            return true;
        }
        int leftH = height  (root->left);
        int rightH = height (root -> right);
        if (abs(rightH-leftH) > 1 ){
            return false;
        }
        bool left = isBalanced(root-> left);
        bool right = isBalanced(root-> right);
        if( left && right) {
            return true;
        }
        return false;
    }
};
