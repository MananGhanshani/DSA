class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*> st;
        if(root == nullptr){return ans;}
        while(!st.empty() || root != nullptr){
            if(root != nullptr){
                st.push(root);
                root = root -> left;
            }
            else{
                TreeNode* temp = st.top()-> right;
                if( temp == nullptr){
                    temp = st.top();
                    ans.push_back(temp->val);
                    st.pop();
                    while(!st.empty() && temp == st.top() -> right){
                        temp = st.top();
                        st.pop();
                        ans.push_back(temp-> val);
                    }               
                }
                else{
                    root = temp;
                }
            }
        }
        return ans;
    }
};
