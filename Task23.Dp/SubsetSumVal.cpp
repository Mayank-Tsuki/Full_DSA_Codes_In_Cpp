#include<iostream>
#include<vector>
using namespace std;

vector<int> solve(vector<int>& v, int idx, int target,
                  vector<vector<int>>& dp, int sum) {

    if(sum == target) return {};
    if(sum > target || idx == v.size()) return {-1};

    if(dp[idx][sum] != -1) {
        if(dp[idx][sum] == 0) return {-1};
    }

    // Take
    vector<int> take = solve(v, idx+1, target, dp, sum+v[idx]);

    if(take.size() == 0 && sum + v[idx] == target) {
        take.push_back(v[idx]);
        return take;
    }

    if(take.size() > 0 && take[0] != -1) {
        take.push_back(v[idx]);
        return take;
    }

    // Skip
    vector<int> skip = solve(v, idx+1, target, dp, sum);

    return skip;
}

int main() {
    vector<int> v = {2,1,4,6,9};
    int target = 10;
    int n = v.size();

    vector<vector<int>> dp(n, vector<int>(target+1, -1));

    vector<int> ans = solve(v, 0, target, dp, 0);

    if(ans.size() == 1 && ans[0] == -1) {
        cout << "No subset found";
    } else {
        for(auto ele : ans) cout << ele << " ";
    }
}