#include<bits/stdc++.h>
using namespace std;

void printLIS(vector<int>& arr){
    int n = arr.size();
    vector<int> dp(n , 1) , prev(n , -1);

    for(int i=1 ; i<n ; i++){
        for(int j=0 ; j<i ; j++){
            if(arr[j] < arr[i] && dp[j]+1 > dp[i]){
                dp[i] = dp[j]+1;
                prev[i] = j;
            }
        }
    }

    int maxLength = 0 , maxIndex = 0;

    for(int i=0 ; i<n ; i++){
        if(dp[i] > maxLength){
            maxLength = dp[i];
            maxIndex = i;
        }
    }

    int curr = maxIndex;
    vector<int> ans;
    while(curr != -1){
        ans.push_back(arr[curr]);
        curr = prev[curr];
    }

    reverse(ans.begin() , ans.end());

    for(int i=0 ; i<ans.size() ; i++){
        cout<<ans[i]<<" ";
    }

}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);

    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    printLIS(arr);
}