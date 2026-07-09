#include<bits/stdc++.h>
using namespace std;

int main(){
    int m , n;
    cin>>m>>n;
    vector<vector<int>> grid(m , vector<int>(n));
    for(int i = 0 ; i < m ; i++){
        for(int j = 0 ; j < n ; j++){
            cin>>grid[i][j];
        }
    }

    vector<int> prev(n , 0);

    for(int i = m-1 ; i >= 0 ; i--){
        vector<int> curr(n , 0);
        for(int j = n-1 ; j >= 0 ; j--){
            if(i == m-1 && j == n-1){
                curr[j] = grid[i][j];
            }
            else{
                int right = INT_MAX , down = INT_MAX;

                if(j < n-1)
                    right = grid[i][j] + curr[j+1];
                if(i < m-1)
                    down = grid[i][j] + prev[j];

                curr[j] = min(right , down);
            }
        }
        prev = curr;
    }

    cout<<prev[0];
}