#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

ll ans[305];
int n, final=1;
vector<ll> v;

void sinh(string &s){
    int i=s.length()-1;
    while(i>=0 && s[i]=='8'){
        s[i]='0'; --i;
    }
    if(i==-1) final=0;
    else s[i]='8';
}

void init(){
    for(int i=1; i<=300; i++){
        for(ll x : v){
            if(x != 0 && x % i == 0){
                ans[i] = x;
                break;
            }
        }
    }
}

int main(){
    string s(19, '0');
    while(final){
        sinh(s);
        v.push_back(stoll(s));
    }
    init();
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << ans[n] << endl;
    }
    return 0;  
}