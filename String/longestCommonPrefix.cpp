#include<bits/stdc++.h>
using namespace std;

string func(vector<string> &strs){
    string ans = "";

    string s1 = strs[0] , s2 = strs[strs.size()-1];
    int mini = min(s1.size() , s2.size());

    for(int i=0 ; i<mini ; i++){
        if(s1[i] != s2[i]){
            break;
        }
        ans += s1[i];
    }

    return ans;
}

int main(){
    int n;
    cin >> n;

    vector<string> strs(n);

    for(int i=0 ; i<n ; i++){
        cin >> strs[i];
    }

    sort(strs.begin() , strs.end());

    cout << func(strs);

}