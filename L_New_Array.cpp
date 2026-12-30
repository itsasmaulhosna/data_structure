#include<iostream>
using namespace std;
void concrate(int A[],int B[],int N){
for(int i=0;i<N;i++){
    cout<<B[i]<<" ";
}
for(int i=0;i<N;i++){
    cout<<A[i]<<" ";
}
}
int main(){
    int N;
    cin>>N;
    int A[N], B[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    for(int i=0;i<N;i++){
        cin>>B[i];
    }
    concrate(A,B,N);
    return 0;
}