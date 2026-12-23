#include<iostream>
using namespace std;

//Push zeros to end while maintaining the relative order of other elements.

int main(){
    
    int arr[9] = {12,256,0,0,0,5,3,0,0};

    for(int i = 0 ; i < 9 ; i++){
        for(int j = 0 ; j < 9-i-1 ; j++){
            if (arr[j] == 0){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    for(int i = 0 ; i < 9 ; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}