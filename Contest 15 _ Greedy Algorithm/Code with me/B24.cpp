#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
          
int main(){
    faster();            
    string s; cin >> s;
    map<char, int> mp;
    for(char c : s) mp[c]++;
    int d=0;
    for(auto it : mp) if(it.second % 2) d++;
    if(d<=1) cout << 1;
    else{
        if(d%2) cout << 1;    
        else cout << 2;
    }
    return 0;  
}