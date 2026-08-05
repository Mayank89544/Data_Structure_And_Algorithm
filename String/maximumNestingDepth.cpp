#include<bits/stdc++.h>
using namespace std;

int func(string &s){
    int count = 0 , maxi = INT_MIN;

    for(int i=0 ; i<s.size() ; i++){
        if(s[i] == '('){
            count++;
            maxi = max(maxi , count);
        }
        else if(s[i] == ')'){
            count--;
        }
    }

    return maxi;
}

int main(){
    string s;
    cin >> s;

    cout << func(s);
}