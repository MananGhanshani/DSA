class Solution {
public:
    void inorder(TreeNode* node, int k, int& cnt, int &ans){
            if (node == nullptr) return;

            inorder(node-> left, k, cnt, ans);
            cnt++;
            if( cnt == k){
                ans = node-> val;
                return;
            }
            inorder(node-> right, k, cnt, ans);
    }
    int kthSmallest(TreeNode* root, int k) {
        int cnt = 0;
        int ans = -1;
        inorder(root, k , cnt, ans);
        return ans;
    }
};
