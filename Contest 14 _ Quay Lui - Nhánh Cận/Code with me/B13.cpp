#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15], used[15];

void solve(){
    for(int u=1; u<=n; u++){
        cout << x[u];
    }
    cout << endl;
}

void Try(int i){
    for(int j=1; j<=n; j++){
        if(!used[j] && abs(j-x[i-1])!=1){
            x[i] = j;
            used[j] = 1;
            if(i == n) solve();
            Try(i+1);
            used[j] = 0;
        }
    }
}

int main(){
    cin >> n;
    x[0] = -1;
    Try(1);
    return 0;  
}