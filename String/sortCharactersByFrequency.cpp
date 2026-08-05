#include<bits/stdc++.h>
using namespace std;


// 1st way

// static bool cmp(const pair<char , int> &p1 , const pair<char , int> &p2){
//     if(p1.second == p2.second){
//         return p1.first < p2.first;
//     }
//     return p1.second > p2.second;
// }

// string func(string &s){
//     unordered_map<char , int> mp;

//     for(int i=0 ; i<s.size() ; i++){
//         mp[s[i]]++;
//     }

//     vector<pair<char , int>> vec(mp.begin() , mp.end());

//     sort(vec.begin() , vec.end() , cmp);

//     int idx = 0;

//     for(int i=0 ; i<vec.size() ; i++){
//         for(int j = 0 ; j<vec[i].second ; j++){
//             s[idx] = vec[i].first;
//             idx++;
//         }
//     }

//     return s;
// }

// 2nd Way

static bool cmp(const pair<char , int> &p1 , const pair<char , int> &p2){
    if(p1.second == p2.second){
        return p1.first < p2.first;
    }

    return p1.second > p2.second;
}

string func(string &s){
    vector<pair<char , int>> vec;

    for(char ch : s){
        bool found = false;

        for(auto &c : vec){
            if(c.first == ch){
                c.second++;
                found = true;
                break;
            }
        }
        if(! found){
            vec.push_back({ch , 1});
        }
    }

    for(auto p : vec){
        cout << p.first << p.second << endl;
    }

    sort(vec.begin() , vec.end() , cmp);

    int idx=0;
    for(auto &ch : vec){
        for(int i=0; i<ch.second ; i++){
            s[idx] = ch.first;
            idx++;
        }
    }

    return s;
}

int main(){
    string s;
    cin >> s;

    cout << func(s);
}