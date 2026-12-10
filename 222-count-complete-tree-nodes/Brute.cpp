void preorder(TreeNode* node, int& count){
    if (node == nullptr){
        return;
    }
    count++;
    preorder(node->left, count);
    preorder(node->right, count);
}

class Solution {
public:
    int countNodes(TreeNode* root) {
        int cnt = 0;
        preorder(root, cnt);
        return cnt;
    }
};
