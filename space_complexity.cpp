#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    // int sum=0;
    int a[n][m]; // o(n*m) space complexity
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    return 0;
}