#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] = {5,-10,0,76,4,3,2,1};
    int n = 8;

    cout<<"arr:";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    //Bubble sort optimised
    
    for(int i = 0; i < n-1 ; i++){  //n-1 passes!
        bool flag = true;
        for(int j = 0 ; j < n-1-i ; j++ ){
            if(arr[j] > arr[j+1]){   //swap
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = false;
            }
        }
        
        if (flag == true) break;
        
    }

    cout<<"sorted arr : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;  
}