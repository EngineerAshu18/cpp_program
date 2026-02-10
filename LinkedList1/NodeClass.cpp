#include<iostream>
using namespace std;
  class Node{  // linked list node
        public:
        int val;
        Node* next;
        Node(int val){
            this->val=val;
            this->next=NULL;
        }
    };
int main(){
  // 10 20 30 40
//   Node a;  sample without constructure
//   a.val=10;
  Node a(10);
  Node b(20);
  Node c(30);
  Node d(40);

  cout<<&a<<endl;
  cout<<a.next;
  // forming ll
  a.next=&b;
  b.next=&c;
  c.next=&d;
//   d.next=NULL; // by default null hi rahega
}