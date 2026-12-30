#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int N;
        cin>>N;
        int A[N];
        bool found=false;
        for(int i=0;i<N;i++){
            cin>>A[i];
        }
        
        for(int i=0;i<N-1;i++){
            if(A[i]>A[i+1]){
            found=true;
            break;
        }
    }
        if(found==true){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
        

    }
    return 0;
}