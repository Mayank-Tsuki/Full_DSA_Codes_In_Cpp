#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    int arr[]={5,3,4,1,-2,6};
    for(int i = 0 ; i < 6 ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    //Insertion sorting
    for( int i = 1 ; i < 6 ; i++){
        int j = i;
        while(j >= 1 && arr[j] < arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }

    for(int i = 0 ; i < 6 ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}