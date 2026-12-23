#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[]={5,3,4,1,2,-6};
    for(int i = 0 ; i < 6 ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    //Selection sort
    for(int i = 0 ; i < 5; i++){
        int min = INT_MAX;
        int minidx;

        //min element calc
        for(int j = i; j < 6; j++){
            if(arr[j] < min){
                min = arr[j];
                minidx = j;
            }
        }
        swap(arr[i],arr[minidx]);
    }
    for(int i = 0 ; i < 6 ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}