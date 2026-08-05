#include<bits/stdc++.h>
using namespace std;

string func(string &s){
    int start = 0 , max_len = 0 , end = 0;

    for(int i=0 ; i<s.size()-1 ; i++){
        int left = i , right = i+1;

        while(left >= 0 && right < s.size()){
            if(s[left] == s[right]){
                left--;
                right++;
            }
            else
                break;
        }

        int len = right - left - 1;
        if(len > max_len){
            max_len = len;
            start = left+1;
            end = right-1;
        }
    }

    for(int i=0 ; i<s.size() ; i++){
        int left = i , right = i;

        while(left >= 0 && right < s.size()){
            if(s[left] == s[right]){
                left--;
                right++;
            }
            else
                break;
        }

        int len = right - left - 1;
        if(len > max_len){
            max_len = len;
            start = left+1;
            end = right-1;
        }
    }

    return s.substr(start , max_len);
}

int main(){
    string s;
    cin >> s;

    cout << func(s);
}