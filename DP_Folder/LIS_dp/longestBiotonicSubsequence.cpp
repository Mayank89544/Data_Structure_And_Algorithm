#include<bits/stdc++.h>
using namespace std;

int biotonic(vector<int> &nums , int n){
    vector<int> LIS_dp(n , 1) , LDS_dp(n , 1);

    for(int i=1 ; i<n ; i++){
        for(int j=0 ; j<i ; j++){
            if(nums[i] > nums[j] && LIS_dp[i] < LIS_dp[j] + 1){
                LIS_dp[i] = LIS_dp[j] + 1;
            }
        }
    }

    int maxLength = 0;

    for(int i=n-2 ; i>=0 ; i--){
        for(int j=n-1 ; j>i ; j--){
            if(nums[i] > nums[j] && LDS_dp[i] < LDS_dp[j] + 1){
                LDS_dp[i] = LDS_dp[j] + 1;
            }
        }
        
        maxLength = max(maxLength , LIS_dp[i] + LDS_dp[i] - 1);
    }

    return maxLength;
}

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);

    for(int i=0 ; i<n ; i++){
        cin>>nums[i];
    }

    cout<<biotonic(nums , n);
}