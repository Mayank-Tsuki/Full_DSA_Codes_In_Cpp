#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v(5);
    for(int i = 0 ; i < 5; i++){
        cin>>v[i];

    }
    // Inbuilt sorting (T.C. = nlogn)
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    for(int i = 0 ; i < 5; i++){
        cout<<v[i]<<" ";
    }
    return 0;  
}