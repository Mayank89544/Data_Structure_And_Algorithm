#include<bits/stdc++.h>
using namespace std;

string func(string &s){
    string ans;
    stack<string> st;

    int i=0;
    string curr = "";

    while(i < s.size()){
        if(s[i] == ' '){
            if( !curr.empty()){
                st.push(curr);
                curr.clear();
            }
        }
        else{
            curr += s[i];
        }
        i++;
    }

    if( !curr.empty()){
        st.push(curr);
    }

    while( !st.empty()){
        ans += st.top();
        st.pop();

        if(!st.empty())
            ans += " ";
    }

    return ans;
}

int main(){
    string s;
    getline(cin , s);

    string ans = func(s);
    cout << ans;
    return 0;
}