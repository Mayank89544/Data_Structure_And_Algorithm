#include<bits/stdc++.h>
using namespace std;

int stock(int n , vector<int> &vec){
    int maxi = INT_MIN;
    for(int i=0 ; i<n-1 ; i++){
        for(int j=i+1 ; j<n ; j++){
            maxi = max(maxi , vec[j] - vec[i]);
        }
    }

    if(maxi < 0){
        return 0;
    }
    return maxi;
}

int main(){
    int n;
    cin>>n;

    vector<int> vec(n);

    for(int i=0 ; i<n ; i++){
        cin>>vec[i];
    }
    cout<<stock(n , vec);
}