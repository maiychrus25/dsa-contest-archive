#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

vector<string> v;

void init(){
    queue<string> q;
    q.push("1");
    while(1){
        string u = q.front(); q.pop();
        if(u.length() <= 20){
            v.push_back(u);
            q.push(u + "0");
            q.push(u + "1");
        }
        else break;
    }
}

int chiaHet(string s, ll n){
    int mod = 0;
    for(int i=0; i<s.length(); i++){
        mod = (mod * 10 + s[i] - '0') % n; 
    }
    return mod == 0;
}

void solve(ll n){
    for(string x : v){
        if(chiaHet(x, n)){
            cout << x << "\n";
            break;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    init();
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        solve(n);
    }
    return 0;
} 