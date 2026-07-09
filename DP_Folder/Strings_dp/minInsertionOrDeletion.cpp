#include<bits/stdc++.h>
using namespace std;

int lcs(int i , int j , string str1 , string str2 , vector<vector<int>> &dp){
    if(i >= str1.size() || j >= str2.size()){
        return 0;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    int take = 0;
    if(str1[i] == str2[j]){
        take = 1 + lcs(i+1 , j+1 , str1 , str2 , dp);
    }
    int notTake = max(lcs(i , j+1 , str1 , str2 , dp) , lcs(i+1 , j , str1 , str2 , dp));

    return dp[i][j] = max(take , notTake);
}

int func(string str1 , string str2){
    int n = str1.size() , m = str2.size();
    vector<vector<int>> dp(n , vector<int>(m+1 , -1));

    return lcs(0 , 0 , str1 , str2 , dp);
}

int main(){
    string str1 , str2;
    cin>>str1>>str2;
    int ans = 0 , LCS = func(str1 , str2);
    ans += str1.size() - LCS;
    ans += str2.size() - LCS;
    cout<<ans;
}