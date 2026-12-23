#include<iostream>
#include<vector>
using namespace std;

void merge(vector <int> &a ,vector <int> &b,vector <int> &res){
    int i = 0 , j = 0 , k = 0;
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            res[k++] = a[i++];
        }
        else res[k++] = b[j++]; //another way to write k++,i++
    }
    if(a.size()==i){
        while(j<b.size()) res[k++] = b[j++];
    }
    if(b.size()==j){
        while(i<a.size()) res[k++] = a[i++];
    }
}
void mergesort(vector <int> &v){
    int n = v.size();
    if(n==1) return ;
    int n1 = n/2 , n2 = n-n/2;
    vector <int> a(n1) , b(n2);
    //copy pasting
    for(int i = 0;i < n1 ; i++){
        a[i] = v[i];
    }
    for(int j = 0;j < n2 ; j++){
        b[j] = v[j+n1];
    }

    //Recursion!!
    mergesort(a);
    mergesort(b);

    //merge
    merge(a,b,v);
}
int main(){
    int arr[]={5,1,3,0,4,9,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    for(int i = 0; i < n ; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesort(v);
    for(int i = 0; i < n ; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}