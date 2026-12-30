#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1,3,4,5,6};
    cout<<(long long)&arr[3]<<" "<<(long long)&arr[4]<<endl;
    return 0;
}