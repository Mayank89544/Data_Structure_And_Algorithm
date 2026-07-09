#include<bits/stdc++.h>
using namespace std;

int func(int i , int prev , int m , vector<vector<int>> &triangle , vector<vector<int>> &dp){
    if(i == m-1){
        return triangle[i][prev];
    }
    if(dp[i][prev] != -1){
        return dp[i][prev];
    }
    
    int down = triangle[i][prev] + func(i+1 , prev , m , triangle , dp);
    int diagonal = triangle[i][prev] + func(i+1 , prev+1 , m , triangle , dp);

    return dp[i][prev] = min(down , diagonal);
}

int func(int m , vector<vector<int>> &triangle , vector<vector<int>> &dp){
    for(int j=0 ; j<m ; j++){
        dp[m-1][j] = triangle[m-1][j];
    }

    for(int i=m-2 ; i>=0 ; i--){
        int n = triangle[i].size();
        for(int j=n-1 ; j>=0 ; j--){
            int down = triangle[i][j] + dp[i+1][j];
            int diagonal = triangle[i][j] + dp[i+1][j+1];

            dp[i][j] = min(down , diagonal);
        }
    }
    return dp[0][0];
}

int space_opt(int m , vector<vector<int>> &triangle){
    vector<int> dp(m , 0);
    for(int j=0 ; j<m ; j++){
        dp[j] = triangle[m-1][j];
    }

    for(int i=m-2 ; i>=0 ; i--){
        int n = triangle[i].size();
        vector<int> temp(n , 0);
        for(int j=n-1 ; j>=0 ; j--){
            int down = triangle[i][j] + dp[j];
            int diagonal = triangle[i][j] + dp[j+1];

            temp[j] = min(down , diagonal);
        }
        dp = temp;
    }
    return dp[0];
}

int main(){
    int m;
    cin>>m;
    vector<vector<int>> triangle;
    for(int i=0 ; i<m ; i++){
        vector<int> temp(i+1);
        for(int j=0 ; j<=i ; j++){
            cin>>temp[j];
        }
        triangle.push_back(temp);
    }

    vector<vector<int>> dp(m , vector<int>(m , -1));

    cout<<func(0 , 0 , m , triangle , dp)<<endl;
    cout<<func(m , triangle , dp)<<endl;
    cout<<space_opt(m , triangle)<<endl;
}