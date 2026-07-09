#include<bits/stdc++.h>
using namespace std;

int func(int idx , int k , int  buy , vector<int> &vec , vector<vector<vector<int>>> &dp){
    if(k <= 0 || idx >= vec.size()){
        return 0;
    }

    if(dp[idx][k][buy] != -1){
        return dp[idx][k][buy];
    }

    if(buy == 0){
        int purchase = -vec[idx] + func(idx+1 , k , 1 , vec , dp);
        int notPurchase = func(idx+1 , k , 0 , vec , dp);
        return dp[idx][k][buy] = max(purchase , notPurchase);
    }
    else{
        int sell = vec[idx] + func(idx+1 , k-1 , 0 , vec , dp);
        int notSell = func(idx+1 , k , 1 , vec , dp);
        return dp[idx][k][buy] = max(sell , notSell);
    }

}

int tabulation(int k , vector<int> &vec , vector<vector<vector<int>>> &dp , int n){

    for(int idx=n-1 ; idx >= 0 ; idx--){
        for(int j=k ; j >= 1 ; j--){
            dp[idx][j][0] = max(-vec[idx] + dp[idx+1][j][1] , 
            dp[idx+1][j][0] );
            dp[idx][j][1] = max(vec[idx] + dp[idx+1][j-1][0] , dp[idx+1][j][1]);
        }
    }

    return dp[0][k][0];
}

int main(){
    int n , k;
    cin>>n>>k;

    vector<int> vec(n);
    for(int i=0 ; i<n ; i++)
        cin>>vec[i];

    vector<vector<vector<int>>> dp(n+1 , vector<vector<int>>(k+1 , vector<int>(2 , -1)));

    vector<vector<vector<int>>> dp1(n+1 , vector<vector<int>>(k+1 , vector<int>(2 , 0)));

    cout<<func(0 , k , 0 , vec , dp)<<endl;
    cout<<tabulation(k , vec , dp1 , n);

}