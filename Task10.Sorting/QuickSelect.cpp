//Write a program to find the Kth smallest element in an array using Quickselet

#include<iostream>
using namespace std;
int partition(int arr[],int si,int ei){
    int pivotElement = arr[si];
    int count = 0;
    for(int i =si+1 ; i <= ei ; i++){
        if(arr[i]<=pivotElement) count++;
    }
    int pivotIdx = count+si;
    swap(arr[si],arr[pivotIdx]);
    int i = si;
    int j = ei;
    while(i < pivotIdx && j > pivotIdx){
        if(arr[i] <= pivotElement) i++;
        if(arr[j] > pivotElement) j--;
        else if(arr[i]>pivotElement && arr[j]<=pivotElement){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return pivotIdx;
}
int kthSmallestElement(int arr[],int si,int ei,int k){  //O(n) space complexity
    int pi = partition(arr,si,ei);
    if(pi+1<k) return kthSmallestElement(arr,pi+1,ei,k);
    else if(pi+1>k) return kthSmallestElement(arr,si,pi-1,k);
    else return arr[pi];
}
int main(){
    int arr[]={5,1,8,2,7,9,-6};
    int k = 3;
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<kthSmallestElement(arr,0,n-1,k); //(arr,si,ei)

    return 0;
}