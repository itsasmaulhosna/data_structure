#include<iostream>
using namespace std;
void fun(int* &p){
    //cout<<"in fun: "<<*p<<endl;
    p=NULL;
}
int main(){
    int x=10;
    int* p=&x;
    fun(p);
    cout<<"main fun: "<<*p<<endl;
    return 0;
}