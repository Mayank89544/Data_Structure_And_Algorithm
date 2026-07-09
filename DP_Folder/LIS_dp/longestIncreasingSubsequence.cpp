#include<bits/stdc++.h>
using namespace std;

int LIS_Memoization(vector<int> &nums , int idx , int prev_idx , vector<vector<int>> &dp){
    if(idx >= nums.size()){
        return 0;
    }

    if(dp[idx][prev_idx + 1] != -1){
        return dp[idx][prev_idx + 1];
    }

    int take = 0;
    if(prev_idx == -1 || nums[prev_idx] < nums[idx]){
        take = 1 + LIS_Memoization(nums, idx+1 , idx , dp);
    }
    
    int notTake = LIS_Memoization(nums , idx+1 , prev_idx , dp);

    return dp[idx][prev_idx + 1] = max(take , notTake);
}

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);

    for(int i=0 ; i<n ; i++){
        cin>>nums[i];
    }

    vector<vector<int>> dp(n , vector<int> (n+1 , -1));
    cout<<LIS_Memoization(nums , 0 , -1 , dp);
}