#include<bits/stdc++.h>
using namespace std;

int func(int i , int j , vector<vector<int>> &matrix , int prev , int n){
    if(i == n){
        int maxi = INT_MIN;
        for(int k=0 ; k<n ; k++){
            if(k != prev){
                maxi = max(maxi , matrix[i][k]);
            }
        }
        return maxi;
    }

    int maxi = INT_MIN;

    for(int k=0 ; k<n ; k++){
        if(k != prev){
            int sum = matrix[i][k] + func(i+1 , k , matrix , k , n);
            maxi = max(maxi , sum);
        }
    }

    return maxi;

}

int main(){
    int n;
    cin>>n;

    vector<vector<int>> matrix(n , vector<int>(n));

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            cin>>matrix[i][j];
        }
    }

    int maxi = INT_MIN;
    int i=0;    
    for(int j=0 ; j<n ; j++){
        int sum = matrix[i][j] + func(i+1 , j , matrix , j , n-1);
        maxi = max(maxi , sum);
    }

    cout<<maxi<<endl;
    return 0;
}