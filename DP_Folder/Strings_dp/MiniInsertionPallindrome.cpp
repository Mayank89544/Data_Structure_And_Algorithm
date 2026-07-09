#include<bits/stdc++.h>
using namespace std;

int func(int i , int j , string s , vector<vector<int>> &dp){
    if(i == j){
        return 1;
    }

    if(i > j){
        return 0;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    int take = 0;
    if(s[i] == s[j]){
        take = 2 + func(i+1 , j-1 , s , dp);
    }

    int notTake = max(func(i+1 , j , s , dp) , func(i , j-1 , s , dp));

    return dp[i][j] = max(take , notTake);
}
int tabulation(string str , vector<vector<int>> &dp){
    for(int i=0 ; i<str.size() ; i++){
        dp[i][i] = 1;
    }

    int ans = 0;
    for(int i=str.size()-1 ; i>=0 ; i--){
        for(int j=i+1 ; j < str.size() ; j++){
            if(str[i] == str[j]){
                dp[i][j] = 2 + dp[i+1][j-1];
            }
            else
                dp[i][j] = max(dp[i+1][j] , dp[i][j-1]);
        }
    }

    return dp[0][str.size()-1];
}

int lcs(string s){
    int n = s.size();
    vector<vector<int>> dp(n+1 , vector<int>(n+1 , 0));

    return tabulation(s , dp);
}


int main(){
    string s;
    cin>>s;

    cout<<s.size() - lcs(s);
}