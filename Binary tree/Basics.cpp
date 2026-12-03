#include<bits/stdc++.h>
using namespace std;
//Manual Creation of Binary Tree
struct Node{
      int data;
      struct Node* left;
      struct Node* right;
      Node(int val){
            data = val;
            right = left = nullptr;
      }
};
//pre order traversal
//root left right 
//1 2 4 5 3 6 7 
vector<int> preorder(Node* node){
      vector<int > ans;
      if( node == nullptr){
            return ans;
      }
      ans.push_back(node->data);
      vector<int> left = preorder(node -> left);
      for( int i : left){
            ans.push_back(i);
      }
      vector<int> right = preorder(node -> right);
      for ( int i : right ){
            ans.push_back(i);
      }
      return ans;
}
//inorder traversal
//left root right
//4 2 5 1 6 3 7
vector<int> inorder(Node* node){
      vector<int > ans;
      if(node == nullptr){
            return ans;
      }
      vector<int> left = inorder(node -> left);
      ans.insert(ans.end(),left.begin(), left.end() );
      ans.push_back(node->data);
      vector<int> right = inorder(node -> right);
      ans.insert(ans.end(), right.begin(), right.end());
      return ans;
}
//postorder traversal
//left right root
//4 5 2 6 7 3 1 
vector<int> postorder(Node* node){
      vector<int> ans;
      if(node == nullptr){
            return ans;
      }
      vector<int> left = postorder(node -> left);
      ans.insert(ans.end(),left.begin(), left.end() );
      vector<int> right = postorder(node -> right);
      ans.insert(ans.end(), right.begin(), right.end());
      ans.push_back(node->data);
      return ans;
}
//level order traversal
//each level from left to right 
// 1 2 3 4 5 6 
vector<int> itelevelorder(Node* root){
      vector<int> ans;
      if( root == nullptr){
            return ans ;
      }
      queue<Node*> q;
      q.push(root);

      while(!q.empty()){
            vector<int> level;
            int size = q.size();
            for (int i = 0; i < size; i++){
                  Node * node = q.front();
                  q.pop();
                  if ( node -> left != nullptr){
                        q.push(node->left);
                  }
                  if (node -> right != nullptr){
                        q.push(node->right);
                  }
                  level.push_back(node->data);
            }
            ans.insert(ans.end(),level.begin(),level.end());
      }
      return ans;
}
//iterative preorder
//root left right 
vector<int> itepreorder(Node* root){
      vector<int> preorder;
      stack<Node*> st;
      if(root == nullptr){return preorder;}
      st.push(root);
      while (!st.empty()){
            Node* node = st.top();
            preorder.push_back(node-> data);
            st.pop();
            if( node -> right != nullptr){
                  st.push( node-> right);
            }
            if ( node -> left != nullptr){
                  st.push( node-> left);
            }
      }
      return preorder;
}
//iterative inorder 
//left root right
vector<int> iteinorder(Node* root){
      vector<int> inorder;
      stack<Node*> st;
      if(root == nullptr){return inorder;}
      Node* node = root;
      while(!st.empty() || node != nullptr){
            if (  node != nullptr){
                  st.push(node);
                  node = node -> left;
            }
            else{
                  if (st.empty()){break;}
                  node = st.top();
                  inorder.push_back(node->data);
                  st.pop();
                  node = node ->right;
            }
      }
      return inorder;
}
//iterative postorder
//left right root
vector<int> itepostorder(Node* node){
      vector<int> postorder;
      stack<Node*> st1, st2;
      if (node == nullptr){ return postorder;}
      Node* root = node;
      st1.push(root);
      while(!st1.empty()){
            root = st1.top();
            st2.push(root);
            st1.pop();
            if (root -> left != nullptr){
                  st1.push(root ->left );
            }
            if(root -> right != nullptr){
                  st1.push(root -> right);
            }
      }
      while(!st2.empty()){
            postorder.push_back(st2.top()-> data);
            st2.pop();
      }
      return postorder;
}
//1 stack effecient postorder traversal
//left right node
vector<int> iteeffpostorder(Node* root){
      vector<int> postorder;
      stack<Node*> st;
      if (root == nullptr) {return postorder;}
      Node* node = root;
      st.push(node);
      while(node != nullptr || !st.empty()){
            if(node!= nullptr){
                  st.push(node);
                  node = node -> left;
            }
            else{
                  Node* temp = st.top()-> right;
                  if (temp == nullptr){
                        temp = st.top();
                        postorder.push_back(temp-> data);
                        st.pop();
                        while(!st.empty() && temp ==  st.top() -> right){
                              temp = st.top();
                              st.pop();
                              postorder.push_back(temp->data);
                        }
                  }
                  else{
                        node = temp;
                  }
            }
            return postorder;
      }
}
//preorder inorder postorder traversal in a dingle 
vector<vector<int>> preinpost(Node* root){
      stack<pair<Node*, int> >st;
      vector<int> pre, in, post;
      if ( root == nullptr){
            return{pre, in ,post};
      }
      st.push({root,1});
      Node* node = root;
      while(!st.empty()){
            auto it = st.top();
            st.pop();
            if (it.second == 1){
                  pre.push_back(it.first->data);
                  it.second++;
                  st.push(it);
                  if(it.first-> left != nullptr){
                        st.push({it.first->left, 1});
                  }
            }
            else if( it.second == 2){
                  in.push_back(it.first->data);
                  it.second++;
                  st.push(it);
                  if(it.first-> right != nullptr){
                        st.push({it.first-> right, 1});
                  }
            }
            else{
                  post.push_back(it.first->data);
            }
      }
      return {pre, in ,post};
}
int main(){
      struct Node* root = new Node(1);

      root-> left = new Node(2);
      root->right = new Node(3);

      root->left->left = new Node(4);
      root->left->right = new Node(5);
      root->right->left = new Node(6);
      root->right->right = new Node(7);

      root->left->left->left = new Node(8);
      root->left->left->right = new Node(9);
      root->left->right->left = new Node(10);
      root->left->right->right = new Node(11);
      root->right->left->left = new Node(12);
      root->right->left->right = new Node(13);
      root->right->right->left = new Node(14);
      root->right->right->right = new Node(15);
 
      vector<int> pre = preorder(root);
      vector<int> in = inorder(root);
      vector<int> post = postorder(root);
      vector<int> level = itelevelorder(root);
      vector<int> ipre = itepreorder(root);
      vector<int> iin = iteinorder(root);
      vector<int> ipost = itepostorder(root);
      vector<int> iepost = iteeffpostorder(root);
      vector<vector<int>> ans = preinpost(root);
      vector<int> spre = ans[0];
      vector<int> sin = ans[1];
      vector<int> spost = ans[2];

      for (int i : pre) cout << i << " ";
      cout << endl;

      for (int i : in) cout << i << " ";
      cout << endl;

      for (int i : post) cout << i << " ";
      cout << endl;

      for (int i : level) cout << i << " ";
      cout << endl;
      
      for (int i : ipre) cout << i << " ";
      cout << endl;

      for (int i : iin) cout << i << " ";
      cout << endl;

      for (int i : ipost) cout << i << " ";
      cout << endl;

      for (int i : iepost) cout << i << " ";
      cout << endl;

      for (int i : spre) cout << i << " ";
      cout << endl;

      for (int i : sin) cout << i << " ";
      cout << endl;

      for (int i : spost) cout << i << " ";
      cout << endl;
};
