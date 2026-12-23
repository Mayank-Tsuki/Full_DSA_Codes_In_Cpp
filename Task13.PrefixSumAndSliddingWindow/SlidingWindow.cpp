#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {7,1,2,5,8,4,9,3,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int p = 3;
    int maxSum = INT_MIN;
    int maxIdx = 0;
    int prevSum  = 0; 
    for(int i = 0 ; i<p ;i++){ //t = O(k)
        prevSum += arr[i];
    }
    maxSum=prevSum;

    //Sliding Window!
    int i = 1 , j = p;
    while(j<n){  //t = O(n-k)
        prevSum = prevSum + arr[j] - arr[i-1];
        if(maxSum<prevSum){
            maxSum = prevSum;
            maxIdx = i;
        }
        j++;
        i++;
    }
    //TC = O(n)
    cout<<maxSum;
}