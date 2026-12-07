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
int height(TreeNode* node, int& maxi){
    if (node == nullptr){
        return 0;
    }
    int left = height(node -> left, maxi);
    int right = height ( node -> right, maxi );
    maxi = max(maxi, left + right);
    return 1 + max(left,right);
}
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        height ( root, diameter);
        return diameter;
    }
};
