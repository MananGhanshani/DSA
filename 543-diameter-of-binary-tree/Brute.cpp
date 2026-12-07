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
int height(TreeNode* node){
    if (node == nullptr){
        return 0;
    }
    int left = height(node -> left);
    int right = height ( node -> right );
    return 1 + max(left,right);
}
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
    if ( root == nullptr){
        return 0;
    }
    int left = height(root-> left);
    int right = height(root -> right);
    int current = left + right ;
    int l = diameterOfBinaryTree(root-> left);
    int r = diameterOfBinaryTree(root-> right);
    return max( current , max(l, r));
    }
};
