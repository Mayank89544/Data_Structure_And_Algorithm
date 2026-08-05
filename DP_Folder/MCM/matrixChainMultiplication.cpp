#include<bits/stdc++.h>
using namespace std;

int minOperation(int i , int j , vector<int> &vec){
    if(i == j){
        return 0;
    }

    int mini = 1e9;

    for(int k=i ; k<j ; k++){
        int operations = vec[i-1] * vec[k] * vec[j] + minOperation(i , k , vec) + minOperation(k+1 , j , vec);
        if(mini > operations){
            mini = operations;
        }
    }

    return mini;
}

int main(){
    int n;
    cin>>n;

    vector<int> vec(n);

    for(int i=0 ; i<n ; i++){
        cin >> vec[i];
    }

    cout << minOperation(1 , n-1 , vec);
}