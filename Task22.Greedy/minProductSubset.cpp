#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int minProduct(vector<int> &arr){
    int cn = 0 , cz = 0 , cp = 0;
    int prodPos = 1;
    int prodNeg = 1;
    int larNeg = INT_MIN;
    for(int  i = 0 ; i < arr.size() ; i++){
        if(arr[i]>0) {
            cp++;
            prodPos *= arr[i];
        }
        if(arr[i]==0) cz++;
        if(arr[i]<0) {
            cn++;
            prodNeg *= arr[i];
            if(larNeg>arr[i]) larNeg = arr[i];
        }
    }
    if(cn==0){
        if(cz>0) return 0;
        else{
            return *min_element(arr.begin(),arr.end());
        }
    }
    else{
        if(cn%2==0){//even negative
            return (prodNeg/larNeg) * prodPos;        
        }
        else{ //odd negative
            return (prodNeg * prodPos);
        }
    }
}

int main(){
    vector<int> arr = {0,1,6,4};
    cout<<minProduct(arr)<<endl;
    return 0;
}
