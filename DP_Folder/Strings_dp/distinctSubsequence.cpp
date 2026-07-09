#include<bits/stdc++.h>
using namespace std;

int memoization(int i , int j , string s , string t , vector<vector<int>> &dp){
    if(j == t.size()){
        return 1;
    }

    if(i >= s.size() || j >= t.size()){
        return 0;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }
    int take=0;
    if(s[i] == t[j])
        take = memoization(i+1 , j+1 , s , t , dp);
    int notTake = memoization(i+1 , j , s , t , dp);

    return dp[i][j] = take + notTake;
}

int tabulation(string s , string t , vector<vector<int>> &dp){
    for(int i=0 ; i<=s.size() ; i++){
        dp[i][t.size()] = 1;
    }

    for(int i=s.size()-1 ; i>=0 ; i--){
        for(int j=t.size()-1 ; j>=0 ; j--){
            int take = 0;
            if(s[i] == t[j]){
                take = dp[i+1][j+1];
            }
            int notTake = dp[i+1][j];
            dp[i][j] = take + notTake;
        }
    }

    return dp[0][0];
}

int main(){
    string s , t;
    cin>>s>>t;

    vector<vector<int>> dp(s.size()+1 , vector<int>(t.size()+1 , -1));
    vector<vector<int>> dp1(s.size()+1 , vector<int>(t.size()+1 , 0));
    cout<<memoization(0 , 0 , s , t , dp);
    cout<<endl<<tabulation(s , t , dp1);
}