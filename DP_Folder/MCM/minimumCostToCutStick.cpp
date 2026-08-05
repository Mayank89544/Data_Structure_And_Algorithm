#include<bits/stdc++.h>
using namespace std;

int func(int i , int j , vector<int> &cuts){
    if(i > j){
        return 0;
    }

    int mini = INT_MAX;

    for(int idx=i ; idx <= j ; idx++){
        int cost = cuts[j+1] - cuts[i-1] + func(i , idx-1 , cuts) + func(idx+1 , j , cuts);

        mini = min(mini , cost);
    }

    return mini;
}

int main(){
    int n , s;
    cin >> n >> s;

    vector<int> cuts(n);

    for(int i=0 ; i<n ; i++){
        cin >> cuts[i];
    }
    
    cuts.push_back(s);
    cuts.insert(cuts.begin() , 0);

    sort(cuts.begin() , cuts.end());

    cout<<func(1 , n , cuts);

    return 0;
}