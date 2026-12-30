#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        next = NULL;
    }

};
int main(){
    Node* head =new Node(20);
    Node* a=new Node(30);
    Node* b=new Node(30);
    head->next=a;
    a->next=b;
    cout<<head->val<<endl;
    return 0;
}