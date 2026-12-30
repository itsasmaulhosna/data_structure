#include<iostream>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    for(int i=0;i<q;i++){
        int value;
        cin>>value;
        int flag=0;
        int low=0;
        int high=n-1;
        while(high>=low){
            int mid=(low+high)/2;
            if(a[mid]==value){
                flag=1;
                break;
            }
            else if(a[mid]<value){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
            }
            
        }
    //}
//}