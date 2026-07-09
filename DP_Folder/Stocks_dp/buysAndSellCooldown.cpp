#include<bits/stdc++.h>
using namespace std;

int func(int idx , int buy , vector<int> &vec){
    if(idx >= vec.size()){
        return 0;
    }

    if(buy == 0){
        int purchase = -vec[idx] + func(idx+1 , 1 , vec);
        int notPurchase = func(idx+1 , 0 , vec);
        return max(purchase , notPurchase);
    }
    else{
        int sell = vec[idx] + func(idx+2 , 0 , vec);
        int notSell = func(idx+1 , 1 , vec);
        return max(sell , notSell);
    }
}

int main(){
    int n;
    cin>>n;

    vector<int> vec(n);

    for(int i=0 ; i<n ; i++)    cin>>vec[i];

    cout<<func(0 , 0 , vec);
}