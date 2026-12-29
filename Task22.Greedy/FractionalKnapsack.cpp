#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool cmp(pair<int, int> &p1, pair<int, int> &p2) {
    return p1.first * p2.second > p2.first * p1.second;
}

double fractionalKnapsack(vector<int> &profit, vector<int> &weight, int n, int w) {
    vector<pair<int, int>> arr;

    for (int i = 0; i < n; i++) {
        arr.push_back({profit[i], weight[i]});
    }

    sort(arr.begin(), arr.end(), cmp);

    double result = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i].second <= w) {
            result += arr[i].first;
            w -= arr[i].second;
        }
        else {
            result += (arr[i].first * 1.0 / arr[i].second) * w;
            w = 0;
            break;
        }
    }
    return result;
}

int main() {
    vector<int> profit = {60, 100, 120};
    vector<int> weight = {10, 20, 30};

    int w = 50;
    int n = 3;
    cout << fractionalKnapsack(profit, weight, n, w);

    return 0;
}