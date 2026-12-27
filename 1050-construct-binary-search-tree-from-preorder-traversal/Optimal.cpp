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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i= 0;
        return build(preorder, i ,INT_MIN, INT_MAX);
    }
    TreeNode* build (vector<int> &arr, int& i, int minv, int maxv){
        if(i == arr.size() || arr[i] > maxv || arr[i] < minv){
            return nullptr;
        }
        TreeNode* root = new TreeNode(arr[i++]);

        root -> left = build(arr, i, minv, root-> val);
        root -> right = build (arr, i , root->val ,maxv);
        return root;
    }
};
