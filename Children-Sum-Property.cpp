/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    void ChangeTree(TreeNode* root){
        if (!root) return ;
        int child = 0;
        if (root -> left){
            child += root-> left -> val;
        }
        if (root -> right){
            child += root-> right -> val;
        }
        if ( child >= root->val){root-> val = child;} 
        else{
            if (root -> left ){
                root -> left -> val = root -> val;
            }
            if (root -> right){
                root -> right -> val = root -> val;
            }
        }
        ChangeTree(root-> left);
        ChangeTree(root-> right);
        int total = 0;
        if(root-> left) total += root-> left-> val;
        if(root-> right )total += root -> right-> val;
        if(root-> right || root-> left ) root->val = total;
        
    }
};
