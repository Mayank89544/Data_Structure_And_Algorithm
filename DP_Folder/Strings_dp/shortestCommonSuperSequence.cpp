#include<bits/stdc++.h>
using namespace std;

void produceDP( string str1 , string str2 , vector<vector<int>> &dp){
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
}

string printLCS(string str1 , string str2 , vector<vector<int>> &dp){
    string ans = "";

    int i=0 , j=0;

    while(i < str1.size() && j < str2.size()){
        if(str1[i] == str2[j]){
            ans += str1[i];
            i++;
            j++;
        }
        else if(dp[i+1][j] > dp[i][j+1]){
            ans += str1[i];
            i++;
        }
        else
        {
            ans += str2[j];
            j++;
        }
    }

    while(i < str1.size()){
        ans += str1[i];
        i++;
    }

    while(j < str2.size()){
        ans += str2[j];
        j++;
    }

    return ans;
}

int main(){
    string str1 , str2;
    cin>>str1 >> str2;

    vector<vector<int>> dp(str1.size()+1 , vector<int>(str2.size()+1 , 0));
    produceDP(str1 , str2 , dp);

    string lcs = printLCS(str1 , str2 , dp);
    cout<<lcs;
}