#include<iostream>
using namespace std;
int main(){
    int arr[] = {2,-3,4,4,-7,-1,4,-2,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int k = 2;
    int p = -1;
    int ans[n-k+1];
    for(int i = 0 ; i<k ;i++){ //t = O(k)
        if(arr[i]<0) {
            p = i;
            break;
        }
    }
    if(p==-1) ans[0] = 0;
    else ans[0]=arr[p];

    //Sliding Window!
    int i = 1;
    int j = k;
    while(j<n){  //t = O(n-k)
        if(p>=i) ans[i]=arr[p];
        else{
            p=-1;
            for(int y = i ; y<=j;y++){
                if(arr[y]<0){
                    p=y;
                    break;
                }
            }
            if(p!=-1) ans[i] = arr[p];
            else ans[i] = 0;
        }
        j++;
        i++;
    }
    for(int i = 0 ; i < n-k+1 ; i++){
        cout<<ans[i]<<" ";
    }
}