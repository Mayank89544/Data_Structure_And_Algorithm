#include<bits/stdc++.h>
using namespace std;

int pallindromic(int start , int last , string str , vector<vector<int>> &dp){
    if(start > last){
        return 0;
    }

    if(start == last){
        return 1;
    }

    if(dp[start][last] != -1){
        return dp[start][last];
    }

    int take = 0;
    if(str[start] == str[last]){
        take = 2 + pallindromic(start+1 , last-1 , str , dp);
    }
    int notTake = max(pallindromic(start+1 , last , str , dp) , pallindromic(start , last-1 , str , dp));

    return dp[start][last] = max(take , notTake);
}

int tabulation(string str , vector<vector<int>> &dp){
    for(int i=0 ; i<str.size() ; i++){
        dp[i][i] = 1;
    }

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

int main(){
    string str;
    cin>>str;

    // vector<vector<int>> dp(str.size()+1 , vector<int>(str.size()+1 , -1));
    // cout<<pallindromic(0 , str.size()-1 , str , dp);

    vector<vector<int>> dp1(str.size()+1 , vector<int>(str.size()+1 , 0));    
    cout<<tabulation(str , dp1);
}