#include<iostream>
#include<vector>
#include<climits>
using namespace std;
//Given an array with n distint elements, convert the given array to a form where all
//elements are in the range form 0 to n-1.the order of elements is the same i.e,o is 
//place in the place of the smllest element ,1 is place at the second
//largest element , n-1 is place for the largest element!

int main(){
    int arr[]={19,12,23,8,16};
    int n = 5;
    int x = 0;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    vector<int> v(5,0); //0 means not visited
    for(int i = 0 ; i < n ; i++){
        int min = INT_MAX;
        int mindx = -1;
        for(int j = 0 ; j < n ; j++){
            if(v[j]==1) continue;
            else{
                if(min>arr[j]){
                min=arr[j];
                mindx = j;
                }
            }
        }
        arr[mindx] = x;
        v[mindx] = 1; //visited
        x++;
    }
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}