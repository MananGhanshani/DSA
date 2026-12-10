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
int heightLeft( TreeNode* node){
    int height = 0;
    while (node){
        height++;
        node = node-> left;
    }
    return height;
}
int heightRight( TreeNode* node){
    int height = 0;
    while (node){
        height++;
        node = node-> right;
    }
    return height;
}
class Solution {
public:
    int countNodes(TreeNode* root) {
        if(!root ) return 0;
        int lh = heightLeft(root-> left);
        int rh = heightRight(root-> right );
        if (lh == rh){
            return (2<<lh)-1;
            //2 <<2 - 1 gives 7 
        }
        return 1 + countNodes(root->left)+ countNodes(root->right);
    }
};
