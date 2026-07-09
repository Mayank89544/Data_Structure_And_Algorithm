#include<bits/stdc++.h>
using namespace std;

void memoization(string &str1 , string &str2 , vector<vector<int>> &dp){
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

string PrintLCS(int i , int j , string str1 , string str2 , vector<vector<int>> &dp){

    string lcs = "";
    while(i < str1.size() && j < str2.size()){
        if(str1[i] == str2[j]){
            lcs += str1[i];
            i++;
            j++;
        }
        else{
            if(dp[i+1][j] > dp[i][j+1]){
                i++;
            }
            else{
                j++;
            }
        }
    }

    return lcs;
}

int main(){
    string str1 , str2;

    cin>>str1>>str2;
    int n = str1.size() , m = str2.size();
    vector<vector<int>> dp(n+1 , vector<int>(m+1 , 0));
    memoization(str1 , str2 , dp);

    cout<<PrintLCS(0 , 0 , str1 , str2 , dp);
}