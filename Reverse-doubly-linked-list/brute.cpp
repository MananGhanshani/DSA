/* Structure of Doubly Linked List Node
class Node {
  public:
    int data;
    Node *next;
    Node *prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

*/
class Solution {
  public:
    Node *reverse(Node *head) {
        // code here
        Node* temp = head;
        stack<int> st;
        while(temp){
            st.push(temp-> data);
            temp = temp-> next;
        }
        temp = head;//again at starting
        while(temp){
            temp -> data = st.top();
            st.pop();
            temp = temp -> next;
        }
       return head; //tc is 2n and sc is n
    }
};
