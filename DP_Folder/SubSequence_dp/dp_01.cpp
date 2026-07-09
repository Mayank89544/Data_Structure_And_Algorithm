#include<bits/stdc++.h>
using namespace std;

bool func(int i , int sum , int target , vector<int> &arr , vector<vector<int>> &dp){
    if(i == arr.size()){
        if(sum == target){
            return true;
        }
        else{
            return false;
        }
    }

    if(sum == target){
        return true;
    }

    if(sum > target)   {
        return false;
    }

    if(dp[i][sum] != -1){
        return dp[i][sum];
    }

    bool take = func(i+1 , sum+arr[i] , target , arr , dp)  ;
    bool not_take = func(i+1 , sum , target , arr , dp)  ;

    return dp[i][sum] = take || not_take;
}

bool func1(int i , int sum , int target , vector<int> &arr , vector<vector<int>> &dp){
   for(int i = 0 ; i < arr.size() ; i++){
        dp[i][0] = true;
   }

   for(int i=1 ; i<arr.size() ; i++){
    for(int sum = 1 ; sum <= target ; sum++){
        bool take = false;
        if(sum <= arr[i-1]){
            take = dp[i-1][sum-arr[i-1]];
        }
        bool not_take = dp[i-1][sum];
        dp[i][sum] = take || not_take;
    }
   }
}

int main(){
    int n , target;
    cin>>n>>target;

    vector<int> arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    vector<vector<int>> dp(n , vector<int>(target+1 , -1));
    cout<<((func(0 , 0 ,target , arr , dp)) ? "True" : "False")<<endl;
    vector<vector<int>> dp2(n , vector<int>(target+1 , false));
    cout<<((func1(0 , 0 ,target , arr , dp2)) ? "True" : "False")<<endl;
}