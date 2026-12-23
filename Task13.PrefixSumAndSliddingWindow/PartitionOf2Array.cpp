//Check if array can be partioned into 2 continuous arrays of equal sum.
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,5,10};
    int n = sizeof(arr)/sizeof(arr[0]);

    //Prefix Sum
    for(int i = 1; i < n ; i++){
        arr[i] += arr[i-1];
    }

    //Finding term while has sum equal as of left and right 
    bool flag = false;
    for(int i = 0 ; i < n ; i++){
        if (2*arr[i]==arr[n-1]){
            flag = true;
            break;
        }
    }
    if(flag==true) cout<<"yes! This array can be partitioned!";
    else cout<<"no! This array can't be partitioned!";
    return 0;
    
}
