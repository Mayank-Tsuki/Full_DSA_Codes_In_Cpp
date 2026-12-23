#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {5,4,3,2,1};
    int n = 5;

    cout<<"arr : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    for(int i = 0; i < n-1 ; i++){  //n-1 passes!
        for(int j = 0 ; j < n-1-i ; j++ ){
            if(arr[j] > arr[j+1]){   //swap
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    cout<<"sorted arr : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;  
}