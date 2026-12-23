#include<iostream>
#include<vector>
using namespace std;

//Display of array using recursion !

void display(int arr[],int n,int idx){
    if(idx==n) return ;
    cout<<arr[idx]<<" ";
    display(arr,n,idx+1);
}
void display2(vector<int>& v,int idx){
    if(idx==v.size()) return ;
    cout<<v[idx]<<" ";
    display2(v,idx+1);

}

int main(){
    int arr[]={2,1,4,2,4,2,1,100,5,234,2,4};
    vector<int> vec={2,1,4,2,4,2,1,100,5,234,2,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    display(arr,n,0);
    cout<<endl;
    display2(vec,0);
    return 0;
}