#include<bits/stdc++.h>
using namespace std;

int func(string str1 , string str2 , vector<vector<int>> &dp){
    int ans = 0;

    for(int i=1 ; i<=str1.size() ; i++){
        for(int j=1 ; j<=str2.size() ; j++){
            if(str1[i-1] == str2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
                ans = max(ans , dp[i][j]);
            }
            else
                dp[i][j] = 0;
        }
    }

    return ans;
}

int main(){
    string str1 , str2;
    cin>>str1>>str2;

    vector<vector<int>> dp(str1.size()+1 , vector<int>(str2.size()+1 , 0));
    cout<<func(str1 , str2 , dp);
}