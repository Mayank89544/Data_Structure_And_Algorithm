#include<bits/stdc++.h>
using namespace std;

int func(int i , int target , vector<int> &nums , vector<vector<int>> &dp){
    if(i == nums.size()-1){
        if(target == 0 && nums[i] == 0){
            return 2;
        }
        else if(target == 0 || target == nums[i]){
            return 1;
        }
        return 0;
    }

    if(dp[i][target] != -1){
        return dp[i][target];
    }
    
    int take = 0;
    if(target >= nums[i])
        take = func(i+1 , target-nums[i] , nums , dp);
    int notTake = func(i+1 , target , nums , dp);

    return dp[i][target] = take + notTake;

}

int func1(int n , int target , vector<int> &nums , vector<vector<int>> &dp){
    dp[n][0] = 1;

    for(int i=n-1 ; i>=0 ; i--){
        for(int sum=0 ; sum<=target ; sum++){
            int take = 0;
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
    int n , target;
    cin>>n>>target;

    vector<int> nums(n);

    for(int  i=0 ; i<n ; i++){
        cin>>nums[i];
    }

    int totalSum=0;
    for(int  i=0 ; i<nums.size() ; i++){
        totalSum+=nums[i];
    }

    if((totalSum-target) < 0 || (totalSum-target)%2 != 0){
        cout<<"0"<<endl;
        return 0;
    }

    int sum = (totalSum - target)/2;
    vector<vector<int>> dp(nums.size() , vector<int>(sum+1 , -1));
    vector<vector<int>> dp1(nums.size()+1 , vector<int>(sum+1 , 0));
    cout<<func(0 , sum , nums , dp)<<" Memoization"<<endl;
    cout<<func1(nums.size() , sum , nums , dp1)<<" Tabulation"<<endl;
}