
class BSTIterator {
    stack<TreeNode*> mystack;
    bool reverse = true;

public:
    BSTIterator(TreeNode* root, bool isReverse) {
        reverse = isReverse;
        PushAll(root);
    }

    bool hasNext() {
        return !mystack.empty();
    }

    int next() {
        TreeNode* tempNode = mystack.top();
        mystack.pop();

        if (!reverse) PushAll(tempNode->right);
        else PushAll(tempNode->left);

        return tempNode->val;
    }

private:
    void PushAll(TreeNode* node) {
        while (node) {
            mystack.push(node);

            if (reverse == true) {
                node = node->right;
            }
            else {
                node = node->left;
            }
        }
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if (!root) return false;

        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int i = l.next();
        int j = r.next();

        while (i < j) {
            if (i + j == k) return true;
            else if (i + j < k) {
                if (l.hasNext()) i = l.next();
                else return false;
            }
            else {
                if (r.hasNext()) j = r.next();
                else return false;
            }
        }

        return false;
    }
};
