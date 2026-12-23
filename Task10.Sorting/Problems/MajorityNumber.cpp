#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    vector<int> a = {6,3,6,6,6,1,5,5,6,6};
    int n = a.size();
    int numb=0;

    for(int i = 0 ; i < n ; i++){ //For reducing time complexity see leetcode 169
        int count = 1;
        for(int j=i+1 ; j < n ; j++){
            if(a[j]==a[i]) {
                count ++;
            }
        }
        if (count > n/2){
            numb=a[i];
            break;
        }
    }
    cout<<numb;
    return 0;
}