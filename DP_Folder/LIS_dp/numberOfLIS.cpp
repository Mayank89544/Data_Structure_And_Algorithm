#include<bits/stdc++.h>
using namespace std;

int numberOfLIS(vector<int> &nums){
    int n = nums.size();
    vector<int> dp(n , 1) , cnt(n , 1);

    int maxi = 0;
    for(int i=1 ; i<n ; i++){
        for(int j=0 ; j<i ; j++){
            if(nums[i] > nums[j] && dp[i] < dp[j]+1){
                dp[i] = dp[j] + 1;
                cnt[i] = cnt[j];
            }
            else if(nums[i] > nums[j] && dp[i] == dp[j]+1 ){
                cnt[i] += cnt[j];
            }
        }

        maxi = max(maxi , dp[i]);
    }

    int count = 0;
    
    for(int i=0 ; i<n ; i++){
        if(dp[i] == maxi){
            count += cnt[i];
        }
    }

    return count;
}

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);

    for(int i=0 ; i<n ; i++){
        cin>>nums[i];
    }

    cout<<numberOfLIS(nums);

}