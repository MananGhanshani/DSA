class Solution {
public:
    bool isValid(TreeNode* root, long long min_val, long long max_val){
        if(root == nullptr){return true;}
        if(root-> val >= max_val || root-> val <= min_val){
            return false;
        }
        return (isValid(root-> left, min_val, root->val) &&
                        isValid(root->right, root->val, max_val));
    }

    bool isValidBST(TreeNode* root) {
        return isValid( root, LLONG_MIN, LLONG_MAX);
    }
};
