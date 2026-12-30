#include<iostream>
using namespace std;
int main(){
    vector<int> v;
    //cout<<v.capacity()<<"\n";
    v.push_back(10);
   // cout<<v.capacity()<<"\n";
    v.push_back(20);
    //cout<<v.capacity()<<"\n";
    v.push_back(30);
   // cout<<v.capacity()<<"\n";
    v.push_back(40);
    //cout<<v.capacity()<<"\n";
    v.push_back(50);
    //cout<<v.capacity()<<"\n";
    // cout<<v.size()<<"\n";
    // v.clear();
    // cout<<v.size()<<"\n";
   // v.resize(7);
   v.resize(7,67);
for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
    }
    return 0;
}