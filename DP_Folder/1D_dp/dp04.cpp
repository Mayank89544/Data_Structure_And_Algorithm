#include<bits/stdc++.h>
using namespace std;

int func(int idx , vector<int> &nums , int end){
    if(idx == end){
        return nums[idx];
    }
    if(idx > end) 
        return 0;

    int notTake = func(idx+1 , nums , end);
    int take = nums[idx] + func(idx+2 , nums , end);
    return max(take , notTake);
}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);

    for(int i=0 ; i<nums.size() ; i++){
        cin>>nums[i];
    }

    cout<<max(func(0 , nums , nums.size()-2) , func(1 , nums , nums.size()-1))<<endl;
    return 0;
}