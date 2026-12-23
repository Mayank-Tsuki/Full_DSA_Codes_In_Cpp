#include<iostream>
using namespace std;
//Given a sorted integer arry and an integer x,find upper bound of x.

int main(){
    int arr[]={1,2,4,5,8,15,18,21,24};
    int x = 15;
    int hi = 8;
    int lo = 0;
    bool flag = false;
    while(lo<=hi){
        int mid = (lo+hi)/2;
        if(arr[mid]==x) {
            flag = true;
            cout<<"upper Bound = "<<arr[mid+1];
            break;
        }
        else if(arr[mid] < x){
            lo = mid+1;
        }
        else hi = mid-1;
    }
    if(flag==false){
        cout<<arr[lo];
    }
    return 0; 
} 