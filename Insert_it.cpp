#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    int M;
    cin>>M;
    int B[M];
    for(int j=0;j<M;j++){
        cin>>B[j];
    }
    int X;
    cin>>X;
    for(int i=0;i<X;i++){
        cout<<A[i]<<" ";
    }
    for(int j=0;j<M;j++){
        cout<<B[j]<<" ";
    }
    for(int i=X;i<N;i++){
        cout<<A[i]<<" ";
    }
    
    return 0;
}