#include<bits/stdc++.h>
using namespace std;

int func(int idx , int buyOrSell , vector<int> &vec , vector<vector<int>> &dp){
    if(idx == vec.size()){
        return 0;
    }

    if(dp[idx][buyOrSell] != -1){
        return dp[idx][buyOrSell];
    }

    if(buyOrSell == 0){
        int purchase = -vec[idx] + func(idx+1 , 1 , vec , dp);
        int leave = func(idx+1 , 0 , vec , dp);

        return dp[idx][buyOrSell] = max(purchase , leave);
    }
    else{
        int sell = vec[idx] + func(idx+1 , 0 , vec , dp);
        int leave = func(idx+1 , 1 , vec , dp);

        return dp[idx][buyOrSell] = max(sell , leave);
    }
}

int main(){
    int n;
    cin>>n;

    vector<int> vec(n);
    for(int i=0 ; i<n ; i++){
        cin>>vec[i];
    }

    vector<vector<int>> dp(n+1 , vector<int>(2 , -1));
    cout<<func(0 , 0 , vec , dp);
}