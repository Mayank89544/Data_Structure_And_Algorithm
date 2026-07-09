#include<bits/stdc++.h>
using namespace std;

int func(int i , int j , string &str1 , string &str2){
    if(i == str1.size() || j == str2.size()){
        return 0;
    }

    int take = 0;
    if(str1[i] == str2[j]){
        take = 1 + func(i+1 , j+1 , str1 , str2);
    }

    int notTake = max(func(i+1 , j , str1 , str2) , func(i , j+1 , str1 , str2));

    return max(take , notTake);
}

int tabulation(string str1 , string str2 , vector<vector<int>> &dp){
    for(int i = str1.size()-1 ; i >= 0 ; i--){
        for(int j=str2.size()-1 ; j >= 0 ; j--){
            int take = 0 , notTake = 0;
            if(str1[i] == str2[j]){
                take = 1 + dp[i+1][j+1];
            }
            else{
                notTake = max(dp[i+1][j] , dp[i][j+1]);
            }

            dp[i][j] = max(take , notTake);
        }
    }

    return dp[0][0];
}

int main(){
    string str1 , str2;
    cin>>str1>>str2;

    cout<<func(0 , 0 , str1 , str2);
    vector<vector<int>> dp(str1.size()+1 , vector<int>(str2.size()+1 , 0));
    cout<<endl<<tabulation(str1 , str2 , dp);
}