#include<bits/stdc++.h>
using namespace std;

int func(string &s){
    int ans = 0;
    unordered_map<char , int> mp = {
        {'I',1},
        {'V',5},
        {'X',10},
        {'L',50},
        {'C',100},
        {'D',500},
        {'M',1000}
    };

    for(int i=0 ; i<s.size() ; i++){
        if(s[i] == 'I' && i < s.size()-1){
            if(s[i+1] == 'V' || s[i+1] == 'X'){
                ans -= mp[s[i]];
            }
            else{
                ans += mp[s[i]];
            }
        }
        else if(s[i] == 'X' && i < s.size()-1){
            if(s[i+1] == 'L' || s[i+1] == 'C'){
                ans -= mp[s[i]];
            }
            else{
                ans += mp[s[i]];
            }
        }
        else if(s[i] == 'C' && i < s.size()-1){
            if(s[i+1] == 'D' || s[i+1] == 'M'){
                ans -= mp[s[i]];
            }
            else{
                ans += mp[s[i]];
            }
        }
        else{
            ans += mp[s[i]];
        }
    }

    return ans;
}

int main(){
    string s;

    cin >> s;

    cout << func(s);
}