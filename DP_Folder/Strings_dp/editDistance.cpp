#include<bits/stdc++.h>
using namespace std;

int editDistance(int i , int j , string &word1 , string &word2 , vector<vector<int>> &dp){
    if(i > word1.size()-1){
        return word2.size()-j;
    }
    if(j > word2.size()-1){
        return word1.size()-i;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    if(word1[i] == word2[j]){
        return dp[i][j] = editDistance(i+1 , j+1 , word1 , word2 , dp);
    }
    else
    {
        return dp[i][j] = 1 + min(editDistance(i+1 , j , word1 , word2 , dp) , min(editDistance(i+1 , j+1 , word1 , word2 , dp) , 
        editDistance(i , j+1 , word1 , word2 , dp)));
    }

}

int tabulationeditDistance(string &word1 , string &word2 , vector<vector<int>> &dp){
    int n = word1.size() , m = word2.size();
    
    for(int j=0 ; j<=m ; j++){
        dp[n][j] = m-j;
    }
    
    for(int i=0 ; i<=n ; i++){
        dp[i][m] = n-i;
    }

    for(int i=n-1 ; i>=0 ; i--){
        for(int j=m-1 ; j>=0 ; j--){
            if(word1[i] == word2[j]){
                dp[i][j] = dp[i+1][j+1];
            }
            else{
                dp[i][j] = 1 + min(dp[i+1][j+1] ,
                            min(dp[i+1][j] , dp[i][j+1]));
            }
        }
    }

    return dp[0][0];
}

int main(){
    string word1 , word2;
    cin >> word1 >> word2;

    vector<vector<int>> dp(word1.size()+1 , vector<int>(word2.size()+1 , -1));
    cout<<editDistance(0 , 0 , word1 , word2 , dp)<<endl;
    vector<vector<int>> dp1(word1.size()+1 , vector<int>(word2.size()+1 , 0));
    cout<<tabulationeditDistance(word1 , word2 , dp1);
}