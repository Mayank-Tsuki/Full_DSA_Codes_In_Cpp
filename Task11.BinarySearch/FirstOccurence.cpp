#include<iostream>
using namespace std;
//Given a sorted integer arry of n elements and a target x.find the occurence
//of x in the array.if x not exist return -1;

int main(){
    int arr[14]={1,2,2,3,3,3,3,3,4,4,5,8,8,9};
    int x = 8;
    int hi = 14;
    int lo = 0;
    bool flag = false;
    while(lo<=hi){
        int mid = (lo+hi)/2;
        if(arr[mid]==x) {
            if(arr[mid] == arr[mid - 1]) hi=mid;
            else{
                flag=true;
                cout<<mid;
                break;
            }
        }
        else if(arr[mid] < x){
            lo = mid+1;
        }
        else hi = mid-1;
    }
    if(flag==false){
        cout<<"No such element present.";
    }
    return 0; 
} 