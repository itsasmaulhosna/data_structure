#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    sort(A,A+N);
    bool found=false;
    for(int i=0;i<N;i++){
        if(A[i]==A[i+1]){
            found=true;
            break;
        }
    }
    if(found)
    cout << "YES";
else
    cout << "NO";
    return 0;
}