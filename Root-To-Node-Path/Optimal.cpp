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
    bool recurssion(TreeNode* root, int x, vector<int>&ans) {
        if(!root) return false;
        ans.push_back(root->val);
        if ( root->val == x ){
            return true;
        }
        if( recurssion(root-> left, x , ans) || recurssion(root-> right, x,ans)){
            return true;
        }
        //if either one finds the answer
        ans.pop_back();
        return false;
    }
    vector<int> rootToNode(TreeNode* root,int target){
        vector<int> ans;
        recurssion(root, target, ans);
        return ans;
    }
};
