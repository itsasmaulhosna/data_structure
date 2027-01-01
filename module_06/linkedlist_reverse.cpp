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
void insert_at_tail(Node* &head,int val){
Node *newnode=new Node(val);
if(head==NULL){
    head=newnode;
    return;
}
Node* temp=head;
    while(temp->next!=NULL){
        
       temp= temp->next;
    }
    temp->next=newnode;
}
void print_linkedlist(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<endl;
       temp= temp->next;
    }
}
void print_reverse(Node* temp){
    //base case
    if(temp==NULL){
        return;
    }
    print_reverse(temp->next);
    cout<<temp->val<<endl;
}
int main(){
    Node* head=NULL;
    Node* tail=NULL;
    int val;
    while(true){
        cin>>val;
        if(val==-1){
            break;
        }
        insert_at_tail(head,val);
    }
    
    print_reverse(head);
    return 0;
}