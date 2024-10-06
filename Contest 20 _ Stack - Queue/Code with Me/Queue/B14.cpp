#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
vector<int> v;

void xuly(int tmp, int d[]){
    while(tmp){
        d[tmp%10]=1;
        tmp/=10;
    }
}

void init(){
    queue<int> q;
    for(int i=1; i<=5; i++){
        q.push(i); // khong tinh th so khong o dau
    }
    while(!q.empty()){
        int u = q.front(); q.pop();
        v.push_back(u);
        int d[10] = {0};
        xuly(u, d);
        for(int i=0; i<=5; i++){
            if(d[i]==0){
                q.push(u * 10 + i);
                d[i] = 1;
            }
        }
    }
}

void solve(){
    int l, r; cin >> l >> r;
    if(l==0) l++;
    int cnt = 0;
    for(int x : v){
        if(x>r) break;
        if(x>=l) cnt++;
    }
    cout << cnt << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    init();
    int t; cin >> t;
    while(t--){
        solve();
    }
    return 0;
} 