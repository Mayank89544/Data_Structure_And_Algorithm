#include<bits/stdc++.h>
using namespace std;

string func(string &s){
    int i=s.size()-1;

    while(i >= 0){
        if(s[i] == '9' || s[i] == '7' || s[i] == '5' || s[i] == '3' || s[i] == '1'){
            return s.substr(0 , i+1);
        }
        else{
            i--;
        }
    }

    return "";
}

int main(){
    string s;
    
    cin >> s;

    cout << func(s);
}