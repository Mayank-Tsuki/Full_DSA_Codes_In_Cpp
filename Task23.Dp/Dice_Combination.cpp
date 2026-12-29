#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

vector<int> dp(1000005,-1);
int f(int n){
    if(n==0) return 1;
    if(dp[n]!=-1) return dp[n];
    
    int cnt = 0;
    for(int i = 1 ; i <= 6 ; i++ ) {
        if(n-1 < 0) break;
        cnt += f(n-i);
    }
    return dp[n] = cnt;
}


int main(){
    int n ; 
    cin>>n;
    cout<<"The number of ways to make upto "<<n<<" is:"<<f(n);
    return 0;

}