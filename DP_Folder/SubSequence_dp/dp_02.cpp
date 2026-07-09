#include<bits/stdc++.h>
using namespace std;

bool func(int idx , int sum , int n , vector<int> &vec , vector<vector<int>> &dp){
    if(idx == n-1){
       return (sum == vec[idx]);
    }

    if(sum == 0){
        return true;
    }

    if(dp[idx][sum] != -1){
        return dp[idx][sum];
    }

    bool not_take = func(idx+1 , sum , n , vec , dp);
    bool take = false;
    if(sum >= vec[idx])
        take = func(idx+1 , sum-vec[idx] , n , vec , dp);

    return dp[idx][sum] = take || not_take;

}

bool tabulation(int idx , int sum , int n , vector<int> &vec , vector<vector<bool>> &dp){

    dp[n-1][0] = true;
    dp[n-1][vec[n-1]] = true;

    for(int idx = n-2 ; idx >= 0 ; idx--){
        for(int target = sum ; target >= 0 ; target--){
            bool take = false;
            if(target >= vec[idx]){
                take = dp[idx+1][target - vec[idx]];
            }
            bool not_take = dp[idx+1][target];

            dp[idx][target] = take || not_take;
        }
    }

    return dp[0][sum];
}

int main(){
    int n;
    cin>>n;

    vector<int> vec(n);
    for(int i=0 ; i<n ; i++){
        cin>>vec[i];
    }

    int sum = 0;
    for(int i=0 ; i<n ; i++){
        sum += vec[i];  
    }

    vector<vector<int>> dp(n , vector<int>(sum/2 + 1 , -1));
    vector<vector<bool>> dp1(n , vector<bool>(sum/2 + 1 , false));
    if(sum%2 == 0)
        cout<<(func(0 , sum/2 , n , vec , dp) ? "true" : "false")<<endl;
    else{
        cout<<"false"<<endl;
    }

    if(sum%2 == 0)
        cout<<(tabulation(0 , sum/2 , n , vec , dp1) ? "true" : "false");
    else{
        cout<<"false"<<endl;
    }


}