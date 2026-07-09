#include<bits/stdc++.h>
using namespace std;

bool isMatchingSymbol(string str , int j){
    while(j != str.size()){
        if(str[j] == '*'){
            j++;
        }
        else{
            return false;
        }
    }
    return true;
}

bool matching(int i , int j , string &str1 , string &str2 , vector<vector<int>> &dp){
    if(i == str1.size() && j == str2.size()){
        return true;
    }

    if(j == str2.size() && i < str1.size()){
        return false;
    }

    if(i == str1.size() && j < str2.size()){
        return isMatchingSymbol(str2 , j);
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    if(str1[i] == str2[j] || str2[j] == '?'){
        return dp[i][j] = matching(i+1 , j+1 , str1 , str2 , dp);
    }

    if(str2[j] == '*'){
        return dp[i][j] = matching(i , j+1 , str1 , str2 , dp) || matching(i+1 , j , str1 , str2 , dp);
    }
    
    return dp[i][j] = false;
}

int main(){
    string str1 , str2;
    cin>>str1>>str2;

    vector<vector<int>> dp(str1.size()+1 , vector<int>(str2.size()+1 , -1));
    cout<<matching(0 , 0 , str1 , str2 , dp);
}