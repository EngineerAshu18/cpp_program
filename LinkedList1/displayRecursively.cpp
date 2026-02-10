#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
  void displayRec(Node* head){
    if(head==NULL) return; // base case
    cout<<head->val<<" "; // kaam
    displayRec(head->next); // call
 }

   void reversedisplay(Node* head){
    if(head==NULL) return;
 
    reversedisplay(head->next);//call
       cout<<head->val<<" "; // kaam
 }
 void insertAtEnd(Node* head, int val){
   Node* t=new Node(val);
   while(head->next!=NULL) head=head->next;
   head->next=t;
 }
int main(){
    Node* a=new Node(10); 
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    Node* e=new Node(50);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;

  displayRec(a);
   insertAtEnd(a,80);
   cout<<endl;
  displayRec(a);
// //    cout<<size(a);
// displayRec(a);
//  cout<<endl;
// reversedisplay(a);
    
}  