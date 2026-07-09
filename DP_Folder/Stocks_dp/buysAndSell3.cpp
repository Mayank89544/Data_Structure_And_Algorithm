#include<bits/stdc++.h>
using namespace std;

int func(int idx , int track , int count , vector<int> &vec , vector<vector<vector<int>>> &dp){
    if(idx >= vec.size()){
        return 0;
    }

    if(count == 2){
        return 0;
    }

    if(dp[idx][track][count] != -1){
        return dp[idx][track][count];
    }

    if(track == 0){
        int purchase = -vec[idx] + func(idx+1 , 1 , count , vec , dp);
        int notPurchase = func(idx+1 , 0 , count , vec , dp);

        return dp[idx][track][count] = max(purchase , notPurchase);
    }
    else{
        int sell = vec[idx] + func(idx+1 , 0 , count+1 , vec , dp);
        int notSell = func(idx+1 , 1 , count , vec , dp);

        return dp[idx][track][count] = max(sell , notSell);
    }

}

int main(){
    int n;
    cin>>n;

    vector<int> vec(n);

    for(int i=0 ; i<n ; i++){
        cin>>vec[i];
    }
    vector<vector<vector<int>>> dp(n+1 , vector<vector<int>>(2+1 , vector<int>(2 , -1)));
    cout<<func(0 , 0 , 0 , vec , dp);
}