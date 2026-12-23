#include<iostream>
using namespace std;
int main(){
    int arr[]={1,3,5,4,3,2,1};
    int n = 7;
    int lo = 0 , hi = 6;
    bool k =false;
    while(lo<=hi){
        int mid = lo+(hi-lo)/2;
        if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
            k=true;
            cout<<mid;
            break;
        }
        else if(arr[mid]>arr[mid+1]) hi = mid-1;
        else lo = mid+1;
    }
    if ( k = false) cout<<"no mountain!";
    return 0;
}