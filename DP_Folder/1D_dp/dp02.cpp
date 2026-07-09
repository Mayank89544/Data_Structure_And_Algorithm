#include<bits/stdc++.h>
using namespace std;

int func(int idx , vector<int> &heights , int k){
    if(idx == heights.size()-1){
        return 0;
    }

    int maxi = INT_MAX;
    for(int i=1 ; i<=k ; i++){
        if(idx+i < heights.size())
        {
            int jump = func(idx+i , heights , k) + abs(heights[idx] - heights[idx+i]);
            maxi = min(jump , maxi);
        }
    }

    return maxi;
}

int main(){
    int n , k;
    cin>>n>>k;
    vector<int> heights(n);

    for(int i=0 ; i<heights.size() ; i++){
        cin>>heights[i];
    }

    cout<<func(0 , heights , k);
}