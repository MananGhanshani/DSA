/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
bool recurssion(TreeNode* root, int x, vector<TreeNode*>&ans) {
    if(!root) return false;
    ans.push_back(root);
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
vector<TreeNode*> rootToNode(TreeNode* root,int target){
    vector<TreeNode*> ans;
    recurssion(root, target, ans);
    return ans;
}
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> ans1 = rootToNode(root, p->val);

        vector<TreeNode*> ans2 = rootToNode(root, q->val);
        TreeNode* ans = nullptr;
        for ( int i = 0; i < min(ans1.size(), ans2.size());i++ ){
            if ( ans1[i] != ans2[i]){
                break;
            }
            ans = ans1[i];
        }
        return ans;

    }
};
