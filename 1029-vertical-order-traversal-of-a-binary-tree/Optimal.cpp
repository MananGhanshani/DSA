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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        //make vertical and horizontall lines and assigne them coordinates
        //the ones on same y axis has to be printed in the same vector 
        //a vector of vector has to be returned
        map<int, map<int,multiset<int>>>nodes;
        //nodes[][] = __;
        //todo({node, {__,__}});
        queue<pair<TreeNode*,pair<int,int>>>todo;
        todo.push({root,{0,0}});
        while(!todo.empty()){
            //pair<TreeNode*, pair<int,int>> p;
            auto p = todo.front();
            //gives entire element 
            todo.pop();

            TreeNode* node = p.first;
            //gives treenode and below gives coordinate
            int x = p.second.first;
            int y = p.second.second;
            nodes[x][y].insert(node-> val);

            if(node-> left){
                todo.push({node-> left,{x-1,y+1}});
            }
            if (node-> right){
                todo.push({node-> right,{x+1,y+1}});
            }
        }
        vector<vector<int>> ans;
        for(auto p : nodes){
            //gets whole thing
            //p.first gives col value 
            //p.second would map 
            vector<int> col;
            for( auto q : p.second){
                //p.second whole map
                /* multiset<int> ms = {2, 4, 6};
                vector<int> v;
                v.insert(v.end(), ms.begin(), ms.end()); */
                col.insert(col.end(), q.second.begin(), q.second.end());
            }
            ans.push_back(col);
        }
        return ans;
    }
};
