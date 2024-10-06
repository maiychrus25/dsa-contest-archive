#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void xuly(set<int> &se, string s){
    for(char c : s) se.insert(c-'0');
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    set<int> se;
    for(int i=0; i<n; i++){
        string s; cin >> s;
        xuly(se, s);
    }
    for(int x : se) cout << x << " ";
    return 0;
}