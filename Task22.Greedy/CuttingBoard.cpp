#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool cmp(int x, int y){
    return x > y;
}
int minCostToBreakGrid( vector<int> &y , vector<int> &x){ // nlogn
    sort(x.begin(),x.end(),cmp);
    sort(y.begin(),y.end(),cmp);
    int hz = 1;
    int vr = 1;
    int h = 0 , v = 0;
    int ans = 0;
    while(h<x.size() && v<y.size()){
        if(y[v]>x[h]){
            ans += y[v]*vr;
            hz++;
            v++;
        }
        else{
            ans += x[h]*hz;
            vr++;
            h++;
        }
    }
    while(h < x.size()){
        ans += x[h]*hz;
        vr++;
        h++;
    }
    while(v < y.size()){
        ans += y[v]*vr;
        hz++;
        v++;
    }
    return ans;
}

int main(){
    vector<int> horizontal = {2,1,3,1,4};
    vector<int> vertical = {4,1,2};
    

    cout<<minCostToBreakGrid(vertical,horizontal);
    return 0;
}
