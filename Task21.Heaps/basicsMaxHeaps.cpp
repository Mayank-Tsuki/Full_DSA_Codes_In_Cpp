#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){

    //MaxHeap
    priority_queue<int> pq;
    pq.push(10);
    pq.push(50);
    pq.push(100);
    pq.push(19);
    pq.push(1);
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;

    //MinHeap
    priority_queue< int, vector<int>, greater<int>> pqq;
    pqq.push(10);
    pqq.push(50);
    pqq.push(100);
    pqq.push(19);
    pqq.push(1);
    cout<<pqq.top()<<endl;
    pqq.pop();
    cout<<pqq.top()<<endl;

}