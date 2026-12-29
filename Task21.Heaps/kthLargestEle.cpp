#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    int arr[] = {10,20,-4,5,18,24,1,-7,56};
    int k = 3;
    int n = sizeof(arr)/4;
    priority_queue<int ,vector<int> ,greater<int>> pq;     //TC = O(nlogk)  SC = O(k)
    for(int i = 0 ; i < n ; i++){
        pq.push(arr[i]);
        if(pq.size()>k) pq.pop();
    }
    cout<<k<<" Largest Ele = "<<pq.top();
}