#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
void print_forward(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}
void delete_at_tail(Node* &head,Node* &tail){
Node* deletednode=tail;
tail=tail->prev;
delete deletednode;
if(tail==NULL){
    head=NULL;
    return;
}


}

int main(){
    Node* head=new Node(10);
    Node* a=new Node(20);
    Node* tail=new Node(30);

    head->next=a;
    a->prev=head;

    a->next=tail;
    tail->prev=a;
    delete_at_tail(head,tail);
    print_forward(head);
    return 0;
}