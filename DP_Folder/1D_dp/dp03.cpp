#include<bits/stdc++.h>
using namespace std;

int func(int idx , vector<int> &nums , vector<int> &dp){
    if(idx == nums.size()-1){
        return nums[idx];
    }
    if(idx >= nums.size()) 
        return 0;

    if(dp[idx] != -1) return dp[idx];

    
    int notTake = func(idx+1 , nums , dp);
    int take = nums[idx] + func(idx+2 , nums , dp);
    return dp[idx] = max(take , notTake);
}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);

    for(int i=0 ; i<nums.size() ; i++){
        cin>>nums[i];
    }

    vector<int> dp(n , -1);
    
    cout<<func(0 , nums , dp)<<endl;
}