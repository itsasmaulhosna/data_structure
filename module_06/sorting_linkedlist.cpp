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
void sort_linkedlist(Node* head){
    for(Node* i=head;i->next!=NULL;i=i->next){
        for(Node* j=i->next;j!=NULL;j=j->next){
            if(i->val>j->val){
                swap(i->val,j->val);
            }
        }

    }
    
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
    sort_linkedlist(head);
    print_linkedlist(head);
    
    return 0;
}