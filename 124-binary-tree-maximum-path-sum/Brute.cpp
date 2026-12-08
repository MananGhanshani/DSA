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
int node_to_root(TreeNode* root,int data) {
    if ( root == nullptr ){
    return 0;
    }
    data += root-> val;
    int l = node_to_root( root-> left,data);
    int r = node_to_root( root-> right,data);
    return max(data, max(l,r));
}
int sum(TreeNode* root,int maxi) {
    if ( root == nullptr ){
    return maxi;
    }
    int data = 0;
    int ls = node_to_root( root-> left,data);
    int rs = node_to_root( root-> right,data);
    maxi = max(root->val + ls + rs,maxi);

    int l = sum(root-> left, maxi);
    int r = sum(root-> right, maxi);
    return max(maxi, max(l,r));
}



class Solution {
public:
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        return sum(root, maxi);
    }
};
