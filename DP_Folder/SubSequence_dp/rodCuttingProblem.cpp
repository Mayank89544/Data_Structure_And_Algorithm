#include<bits/stdc++.h>
using namespace std;

int func(int i , int n , vector<int> &nums , vector<vector<int>> &dp){
    if(i == nums.size()){
        return 0;
    }

    if(n == 0){
        return 0;
    }

    int take = 0;
    if(n >= i+1){
        take = nums[i] + func(i , n-i-1 , nums , dp);
    }

    int notTake = func(i+1 , n , nums , dp);

    return max(take , notTake);
}

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);
    for(int i=0 ; i<n ; i++)
        cin>>nums[i];
    
    vector<vector<int>> dp(n , vector<int>(n+1 , -1));
    cout<<func(0 , n , nums , dp);
}