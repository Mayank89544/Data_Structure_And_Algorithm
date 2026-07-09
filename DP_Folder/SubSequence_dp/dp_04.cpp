#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, target;
    cin >> n >> target;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) cin >> nums[i];

    vector<vector<int>> dp(n+1, vector<int>(target+1, 0));

    dp[n][0] = 1;
    

    for(int i = n-1; i >= 0; i--){
        for(int t = 0; t <= target; t++){

            int notTake = dp[i+1][t];

            int take = 0;
            if(t >= nums[i]){
                take = dp[i+1][t - nums[i]];
            }

            dp[i][t] = take + notTake;
        }
    }

    cout << dp[0][target];
}