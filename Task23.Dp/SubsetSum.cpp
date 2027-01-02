#include<iostream>
#include<vector>
using namespace std;
bool solve(vector<int>& v,int idx, int target , vector<vector<int>>& dp, int sum){
    if(sum==target) return true;
    if(sum>target || idx == v.size()) return false;

    if(dp[idx][sum] != -1) return dp[idx][sum];

    bool take = solve(v,idx+1,target,dp,sum+v[idx]);
    bool skip = solve(v,idx+1,target,dp,sum);

    return dp[idx][sum] = take || skip;
}
int main(){
    vector<int> v={2,1,4,6,9};
    int target = 123;
    int n = v.size();
    vector<vector<int>> dp(n,vector<int>(target+1,-1));
    cout<< solve(v,0,target,dp,0);

}