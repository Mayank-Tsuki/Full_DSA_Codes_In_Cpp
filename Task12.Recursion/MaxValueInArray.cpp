#include<iostream>
#include<climits>
using namespace std;

void printMax(int arr[],int n,int idx,int maxval){
    if(idx==n){
        cout<<"max value in the array is:"<<maxval<<endl;
        return;
    }
    if(arr[idx]>maxval) maxval = arr[idx];
    printMax(arr,n,idx+1,maxval);
}

int main(){
    int arr[] = {2,4,1,5,6,83,24,6,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    printMax(arr,n,0,INT_MIN);
    return 0;
}