#include<bits/stdc++.h>
using namespace std;

int func(int idx , vector<int> &heights , vector<int>& dp){
    if(idx == 0){
        return 0;
    }

    if(dp[idx] != -1){
        return dp[idx];
    }
    
    int two = INT_MAX;
    int one = func(idx-1 , heights , dp) + abs(heights[idx] - heights[idx-1]);
    if(idx>1)
        two = func(idx-2 , heights , dp) + abs(heights[idx] - heights[idx-2]);

    return min(one , two);
}

int main(){
    int n;
    cin>>n;
    vector<int> heights(n);

    for(int i=0 ; i<heights.size() ; i++){
        cin>>heights[i];
    }

    vector<int> dp(n+1 , -1);

    cout<<func(n-1 , heights , dp);

}