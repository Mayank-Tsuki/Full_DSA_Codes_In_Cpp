#include<iostream>
using namespace std;

void display(int arr[],int l){
    for(int i = 0 ; i < l ; i++){
        cout<<arr[i];
    }
}
void skipchr(int arr[],int arr2[],int idx,int arridx,int n){
    if(arr2[idx]==n){
        int l = sizeof(arr)/sizeof(arr[0]);
        display(arr,l);
        return;
    }
    int k = arr2[idx];
    if(k==1) skipchr(arr2,arr,idx+1,arridx,n);
    else{
        int num=arr2[idx];
        arr[arridx]=num;
        arridx++;
        skipchr(arr2,arr,idx+1,arridx+1,n);
    }
    return;
}
int main(){
    int arr[]={12,2,4,1,1,3,4,5,6,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int arr2[n];
    skipchr(arr2,arr,0,0,n);
    return 0;
}