#include<iostream>
using namespace std;
//Given a sorted integer arry of non-negative distinct integer ,find the smallest missing non-negative
//element in it.

int main(){
    int arr[12]={0,1,2,3,4,5,6,7,9,10,12,14};
    int lo = 0;
    int hi = 10;
    int ans=0;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(arr[mid]==mid) lo=mid+1;
        else {
            ans = mid;
            hi = mid-1;
        }
        
    }
    cout<<ans;
    return 0; 
} 