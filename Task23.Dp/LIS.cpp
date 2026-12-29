#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int value(int Idx, int prevIdx, vector<int>& nums,vector<vector<int>>& dp) {

    if(Idx == nums.size()) 
        return 0;

    if(dp[Idx][prevIdx + 1] != -1)
        return dp[Idx][prevIdx + 1];

    int ans = value(Idx + 1, prevIdx, nums, dp);
    if(prevIdx == -1 || nums[Idx] > nums[prevIdx]) {
        ans = max(ans, 1 + value(Idx + 1, Idx, nums, dp));
    }
    return dp[Idx][prevIdx + 1] = ans;
}

int main(){
    vector<int> nums = {10,9,2,5,3,7,101,18};
    int n = nums.size();
    vector<vector<int>> dp(n, vector<int>(n + 1, -1));
    cout<< value(0, -1, nums, dp);
}
