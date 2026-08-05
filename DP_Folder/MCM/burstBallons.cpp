#include<bits/stdc++.h>
using namespace std;

int func(int i , int j , vector<int> &nums){
    if(i > j)
        return 0;

    int maxi = INT_MIN;
    
    for(int idx=i; idx<=j ; idx++){
        int cost = nums[i-1] * nums[idx] * nums[j+1];
        int remaining = func(i , idx-1 , nums) + func(idx+1 , j , nums);

        int total = cost + remaining;

        maxi = max(maxi , total);
    }

    return maxi;
}

int main(){
    int n;
    cin >> n;

    vector<int> nums(n);
    
    for(int i=0 ; i<n ; i++)
        cin >> nums[i];

    nums.push_back(1);
    nums.insert(nums.begin() , 1);
    cout << func(1 , n , nums);
}