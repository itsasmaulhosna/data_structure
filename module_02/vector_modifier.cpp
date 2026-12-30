#include<iostream>
using namespace std;
int main(){
    vector<int> v={1,2,3,4,5,2,4,5};
   // vector<int> v2={6,7,8,9,10};
    //v.pop_back();
    //v.insert(v.begin()+2, v2.begin(), v2.end());
    // vector<int> v2;
    // v2=v;
    // for(int i=0;i<v2.size();i++){
    //    cout<<v2[i]<<" ";
    // }
    //v.erase(v.begin()+2,v.begin()+5);
    // replace(v.begin(),v.end(),2,100);
    // for(int x:v){
    //     cout<<x<<" ";
    // }
    // auto it=find(v.begin(),v.end(),4);
    // if(it==v.end()){
    //     cout<<"Not Found\n";
    // }
    // else{
    //     cout<<"Found\n";
    // }
    cout<<v[3]<<"\n";
    //cout<<v[v.size()-1]<<"\n";
    cout<<v.back()<<"\n";
    cout<<v.front()<<"\n";
    //cout<<v[0]<<"\n";
    return 0;
}