#include<bits/stdc++.h>
using namespace std;

bool matched(string& a , string& b){

    if(a.size() + 1 != b.size())
        return false;

    int i=0 , j=0;
    while(j < b.size()){
        if(i < a.size() && a[i] == b[j]){
            i++; j++;
        }
        else{
            j++;
        }
    }

    if(i == a.size() && j == b.size()){
        return true;
    }

    return false;
}

int longestChain(vector<string> &words){
    sort(words.begin() , words.end() , [](const string &a , const string &b){
        return a.size() < b.size();
    });

    int n = words.size();
    // for(int i=0 ; i<n ; i++){
    //     cout<<words[i]<<" ";
    // }

    vector<int> dp(n , 1);
    int maxLength = 0;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<i ; j++){
            if(matched(words[j] , words[i]) && dp[j]+1 > dp[i]){
                dp[i] = dp[j]+1;
                maxLength = max(maxLength , dp[i]);
            }
        }
    }

    return maxLength;
}

int main(){
    int n;
    cin>>n;

    vector<string> words(n);

    for(int i=0 ; i<n ; i++){
        cin>>words[i];
    }

    cout<<longestChain(words);
}