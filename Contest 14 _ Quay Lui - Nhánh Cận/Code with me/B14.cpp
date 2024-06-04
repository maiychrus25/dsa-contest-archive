#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, t, x[25], a[25];

vector<string> v;

void solve(int i){
    string tmp = "";
    tmp += "{";
    for(int u=1; u<=i-1; u++) tmp += to_string(x[u]) + " ";
    tmp += to_string(x[i]) + "}";
    v.push_back(tmp);
}

void backTrack(int i, int st, int s){
    for(int j=st; j<=n; j++){
        if(s + a[j] <= t){
            x[i] = a[j];
            if(s + a[j] == t) solve(i);
            else backTrack(i+1, j, s + a[j]);
        }
    }
}

int main(){
    cin >> n >> t;
    for(int i=1; i<=n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    backTrack(1, 1, 0);
    if(v.empty()) cout << -1;
    else{
        cout << v.size() << endl;
        for(string s : v) cout << s << endl;
    }
    return 0;  
}