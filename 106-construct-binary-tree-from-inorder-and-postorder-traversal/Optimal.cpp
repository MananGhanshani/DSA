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
TreeNode* build(vector<int>&inorder, int instart, int inend,
vector<int>&postorder, int poststart, int postend, 
map<int,int>& inMap){
    if (poststart > postend || instart > inend) return nullptr;
    TreeNode* root = new TreeNode(postorder[postend]);
    int inRoot = inMap[postorder[postend]];
    int numsLeft = inRoot - instart;
    root -> left = 
    build(inorder, instart, inRoot - 1,
    postorder,poststart, poststart+numsLeft-1, inMap);
    root -> right = 
    build(inorder, inRoot + 1, inend,
    postorder, poststart+numsLeft, postend -1 ,  inMap);
    return root;
}
class Solution {
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int> inMap;
        for(int i = 0; i< inorder.size(); i++){
            inMap[inorder[i]] = i;
        }
        TreeNode* root = build
        (inorder, 0, inorder.size()-1
        ,postorder,0, postorder.size()-1
        ,inMap);
        return root;
    }
};
