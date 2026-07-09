#include<bits/stdc++.h>
using namespace std;

int func(int i , int target, vector<int> &nums , vector<vector<int>> &dp){
    if(i == nums.size()-1){
        if(target == 0 && target == nums[0])    return 2;
        else if(target == 0 || target == nums[0])   return 1;
        else    return 0;
    }

    if(dp[i][target] != -1)
        return dp[i][target];

    int take = 0;
    if(target >= nums[i])
        take = func(i+1 , target-nums[i] , nums , dp);
    int notTake = func(i+1 , target , nums , dp);

    return dp[i][target] = take + notTake;
}

int func1(int i , int n , int target , vector<int> &nums , vector<vector<int>> &dp){
    dp[n][0] = 1;

    for(int i = nums.size()-1 ; i>=0 ; i--){
        for(int sum=0 ; sum <= target ; sum++){
            int take =  0;
            if(sum >= nums[i]){
                take = dp[i+1][sum-nums[i]];
            }
            int notTake = dp[i+1][sum];

            dp[i][sum] = take + notTake;
        }
    }

    return dp[0][target];

}

int main(){
    int n , diff;
    cin>>n>>diff;

    vector<int> nums(n);
    int totalSum = 0;
    for(int i=0 ; i<n ; i++){
        cin>>nums[i];
        totalSum += nums[i];
    }

    if((totalSum + diff) % 2 != 0){
        cout<<0;
        return 0;
    }
    else{
        int target = (totalSum + diff)/2;
        vector<vector<int>> dp(n , vector<int>(target+1 , -1));
        vector<vector<int>> dp1(n+1 , vector<int>(target+1 , 0));
        cout<<func(0 , target , nums , dp)<<" "<<"Tabulation"<<endl;
        cout<<func1(0 , n , target , nums , dp1)<<" "<<"Memoization"<<endl;
    }

}