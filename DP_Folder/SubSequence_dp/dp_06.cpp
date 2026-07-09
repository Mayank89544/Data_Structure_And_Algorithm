#include<bits/stdc++.h>
using namespace std;

int func(int i , int amount , vector<int> &nums  , vector<vector<int>> &dp){
    if(i == nums.size()){
        if(amount == 0){
            return 0;
        }
        else
            return 1e9;
    }

    if(dp[i][amount] != -1){
        return dp[i][amount];
    }

    int take = 1e9;
    if(amount >= nums[i]){
        take = 1 + func(i , amount-nums[i] , nums , dp);
    }
    int notTake = func(i+1 , amount , nums , dp);

    return dp[i][amount] = min(take , notTake);
}

int main(){
    int n , amount;
    cin>>n >> amount;

    vector<int> nums(n);
    for(int i=0 ; i<n ; i++){
        cin>>nums[i];
    }

    vector<vector<int>> dp(n , vector<int> (amount+1 , -1));
    int ans = func(0 , amount , nums , dp);
    if(ans == 1e9){
        ans = -1;
    }
    cout<<ans;
}