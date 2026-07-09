#include<bits/stdc++.h>
using namespace std;

int func(int i , int target , vector<int> &coins , vector<vector<int>> &dp){
    if(i == coins.size()){
        if(target == 0){
            return 1;
        }
        else{
            return 0;
        }
    }

    int take = 0;
    if(target >= coins[i]){
        take = func(i , target-coins[i] , coins , dp);
    }
    int notTake = func(i+1 , target , coins , dp);

    return take + notTake;
}

int main(){
    int n , target;
    cin>>n >> target;

    vector<int> coins(n);
    for(int i=0 ; i<n ; i++){
        cin>>coins[i];
    }

    vector<vector<int>> dp(n , vector<int>(target+1 , -1));
    cout<<func(0 , target , coins , dp);

    
}