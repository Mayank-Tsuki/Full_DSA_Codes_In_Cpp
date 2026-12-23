#include<iostream>
using namespace std;
//Given a sorted integer arry and an integer x,find lower bound of x.

int main(){
    int arr[]={1,2,4,5,8,15,18,21,24};
    int x = 14;
    for(int i = 0 ; i < 9; i++){
        if(arr[i]>x){
            cout<<"Lower bound = "<<arr[i-1];
            break;
        }
    }
    return 0;
} //T.C.= O(n)