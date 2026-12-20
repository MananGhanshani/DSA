#include <iostream>
using namespace std;

struct Node {
      public:
      int data;
      Node*  next;
      public:
      Node(int data1, Node* next1){
            data  = data1;
            next  = next1;
      }
      public:
      Node(int data1){
            data = data1;
            next = nullptr;
      }
};

//array to Linked List
Node* convert(vector<int> &arr){
      Node* head = new Node ( arr[0]);
      Node* mover = head;
      for ( int i = 1; i< arr.size(); i++){
            Node* temp = new Node (arr[i]);
            mover-> next = temp;
            mover = temp;
      }
      return head;
}
//to print a linked list
void print(Node* head){
      Node* temp = head;
      while(temp){
            cout<<temp->data<<" ";
            temp= temp-> next;
      }
      cout<<endl;
}
//to find the lenght of a linked list
int lenght(Node* head){
      int cnt= 0;
      Node* temp = head;
      while (temp){
            temp = temp-> next;
            cnt++;
      }
      return cnt;
}
//delete head in Linked List
Node* deleteHead(Node* head){
      if ( head == nullptr){return nullptr;}
      Node* temp = head;
      head = temp-> next;
      delete temp;
      return head;
}
//delete tail of linked list
Node* deleteTail(Node* head){
      if ( head == nullptr || head->next == nullptr){
            delete head;
            return nullptr;
      }
      Node* temp = head;
      while(temp -> next -> next != nullptr){
            temp= temp-> next;
      }
      delete temp->next;
      temp-> next = nullptr;
      return head;
}
//delete kth element of linked list
Node* deleteKth(Node* head, int k){
      int n = lenght(head);
      if( head == nullptr)    {return nullptr;}
      if ( k == 1 )           {return deleteHead(head);}
      if ( k == n)            {return deleteTail(head);}
      if( k > n)              {return head;}
      else {           
            int cnt = 0;
            Node* temp = head;
            while(temp){
                  cnt++;
                  if( (cnt+1) == k){
                        //next node is to be deleted
                        Node* prev = temp;
                        Node* del = prev->next;
                        prev->next = prev->next->next;
                        delete del;
                        break;
                  }
                  temp= temp-> next;
            }
            return head;
      }
}
//delete given node from linked list
Node* deleteNode(Node* head, Node* k){
      int n = lenght(head);
      if( head == nullptr || k == nullptr)    {return nullptr;}
      if ( k == head )           {return deleteHead(head);}
      else {           
            Node* temp = head;
            while(temp){
                  if( temp-> next == k && temp-> next->next == nullptr ){
                        return deleteTail(head);
                  }
                  if( temp->next == k){
                        //next node is to be deleted
                        Node* prev = temp;
                        Node* del = prev-> next;
                        prev->next = prev->next->next;
                        delete del;
                        break;
                  }
                  temp= temp-> next;
            }
            return head;
      }
}
//delete a node given value
Node* deleteValueNode(Node* head, int value){
      int cnt = 1;
      Node* node = head;
      while(node != nullptr && node->data != value){
            cnt++;
            node = node-> next;
      }
      int k = cnt;
      int n = lenght(head);
      if( head == nullptr)    {return nullptr;}
      if ( k == 1 )           {return deleteHead(head);}
      if ( k == n)            {return deleteTail(head);}
      if( k > n)              {return head;}
      else {           
            int cnt = 0;
            Node* temp = head;
            while(temp){
                  cnt++;
                  if( (cnt+1) == k){
                        //next node is to be deleted
                        Node* prev = temp;
                        Node* del = prev->next;
                        prev->next = prev->next->next;
                        delete del;
                        break;
                  }
                  temp= temp-> next;
            }
            return head;
      }
}
//insert at head
Node* insertHead(Node* head, int val){
      Node* temp = new Node (val, head);
      return temp;
}
//iinsert at tail
Node* insertTail(Node* head, int val){
      if( head == nullptr){return new Node (val);}
      Node* temp = head;
      while(temp -> next != nullptr){
            temp = temp-> next;
      }
      Node* tail = new Node (val);
      temp -> next = tail;
      return head;
}
//insert kth element of linked list a value
Node* insertKth(Node* head, int k, int el){
      int n = lenght(head);
      if( head == nullptr)    {return new Node(el);}
      if ( k == 1 )           {return insertHead(head,el);}
      if ( k == n)            {return insertTail(head,el);}
      if( k > n)              {return head;}
      else {           
            int cnt = 0;
            Node* temp = head;
            while(temp){
                  cnt++;// - -
                  if( cnt == k){
                        Node* nextNode = new Node(0);
                        Node* node =  new Node(el);
                        temp -> next = nextNode;
                        nextNode-> next = node;
                        break;
                  }
                  temp = temp-> next;
            }
            return head;
      }
}
int main(){
      vector<int> arr= {1,2,3,4,5,6,7,8,9 };
      Node* head = convert(arr);
      cout<<lenght(head)<<endl;
      print(head);
      head = deleteHead(head);
      cout<<lenght(head)<<endl;
      print(head);
      head = deleteTail(head);
      cout<<lenght(head)<<endl;
      print(head);
      head = deleteKth(head, 2);
      cout<<lenght(head)<<endl;
      print(head);
      Node* k = head;
      while(k != nullptr && k->data != 5){
            k = k->next;
      }
      head = deleteNode(head,  k);
      cout<<lenght(head)<<endl;
      print(head);
      head = deleteValueNode( head , 7);
      cout<<lenght(head)<<endl;
      print(head);
      head = insertHead(head, 1);
      cout<<lenght(head)<<endl;
      print(head);
      head = insertTail(head, 9);
      cout<<lenght(head)<<endl;
      print(head);
}
