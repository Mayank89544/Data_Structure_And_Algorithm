#include<bits/stdc++.h>
using namespace std;

int func(int i , int W , vector<int> &wt , vector<int> &val , vector<vector<int>> &dp){
    if(i == val.size()){
        return 0;
    }

    if(W == 0){
        return 0;
    }

    if(dp[i][W] != -1){
        return dp[i][W];
    }

    int take = 0;
    if(W >= wt[i]){
        take = val[i] + func(i , W-wt[i] , wt , val , dp);
    }

    int notTake = func(i+1 , W , wt , val , dp);

    return dp[i][W] = max(take , notTake);
}

int main(){
    int n , W;
    cin>>n>>W;

    vector<int> wt(n) , val(n);
    for(int i=0 ; i<n ; i++){
        cin>>wt[i];
    }
    for(int i=0 ; i<n ; i++){
        cin>>val[i];
    }

    vector<vector<int>> dp(n , vector<int>(W+1 , -1));

    cout<<func(0 , W , wt , val , dp);

}