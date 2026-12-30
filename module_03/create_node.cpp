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
    Node a(10), b(20), c(30);
    // a.val=20;
    // b.val=30;
    // c.val=40;
    a.next = &b;
    b.next = &c;
    //c.next = NULL;
    //cout<<a.val<<" "<<b.val<<" "<<c.val<<endl;
    cout<<a.val<<endl;
   // cout<<(*a.next).val<<endl;
   cout<<a.next->val<<endl;
   cout<<a.next->next->val<<endl;
     return 0;
}