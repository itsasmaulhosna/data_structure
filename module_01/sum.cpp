#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=0;
    // using for loop
//     for(int i=0;i<=n;i++){
// sum+=i;
//     }
// using formula
    sum=(n*(n+1))/2;
    cout<<sum;
}