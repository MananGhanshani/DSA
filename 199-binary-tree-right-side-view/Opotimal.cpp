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
void reccursion(TreeNode* root, int level, vector<int>&ans) {
    if (root == nullptr) return;
    if ( ans.size() == level) {
        ans.push_back(root->val);
    }
    reccursion(root-> right, level +1, ans);
    reccursion(root -> left, level +1 , ans);
}
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
    vector<int> ans;
    reccursion(root, 0 , ans);
    return ans;
    }
};
