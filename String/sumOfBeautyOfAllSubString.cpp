#include<bits/stdc++.h>
using namespace std;

int func(string &s){
    int ans = 0;
    
    int left = 0;
    while(left < s.size()){

        unordered_map<char , int> mp;
        int right = left;

        for(int right = left ; right < s.size() ; right++){
            mp[s[right]]++;
    
            if(mp.size() > 1){
                int maxi = INT_MIN , mini = INT_MAX;
    
                for(auto it : mp){
                    maxi = max(maxi , it.second);
                    mini = min(mini , it.second);
    
                }
    
                ans += (maxi - mini);
            }
        }
        left++;
    }

    return ans;
}

int main(){
    string s;
    cin >> s;

    cout << func(s);
}