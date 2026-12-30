#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<string> v(n);
    for(int i=0;i<n;i++){
       // cin>>v[i];
       getline(cin,v[i]);
    }
    for(string x:v){
        cout<<x<<"\n";
    }
    return 0;
}