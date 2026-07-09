#include<bits/stdc++.h>
using namespace std;

int func(int i , int j , int m , int n , vector<vector<int>> &grid){
    if(i == m-1 && j == n-1){
        return grid[i][j];
    }

    if(i >= m || j >= n) return 1e9;

    int right = INT_MAX , down = INT_MAX;

    if(j < n)
        right = grid[i][j] + func(i , j+1 , m , n , grid);
    if(i < m)
        down = grid[i][j] + func(i+1 , j , m , n , grid);

    return min(right , down);
}

int main(){
    int m , n;
    cin>>m>>n;
    vector<vector<int>> grid(m , vector<int>(n));
    for(int i = 0 ; i < m ; i++){
        for(int j = 0 ; j < n ; j++){
            cin>>grid[i][j];
        }
    }

    cout<<func(0 , 0 , m , n , grid);
}