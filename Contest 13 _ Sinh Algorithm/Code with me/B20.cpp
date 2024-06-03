#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[35], final=1;

void Creat(){
    for(int i=1; i<=n; i++) x[i] = 0;
}

void sinh(){
    int i=n;
    while(i>=1 && x[i]){
        x[i]=0; i--;
    }
    if(i==0) final=0;
    else{
        x[i] = 1;
    }
}

int main(){
    faster();
    int m; cin >> m;
    vector<string> v;
    for(n=1; n<=m/2; n++){
        final=1;
        Creat();
        while(final){
            string tmp = "";
            for(int i=1; i<=n; i++) tmp += to_string(x[i]);
            string res = tmp;
            reverse(tmp.begin(), tmp.end());
            res += tmp;
            v.push_back(res);
            sinh();
        }
    }
    sort(v.begin(), v.end());
    for(string x : v) cout << x << endl;
    return 0;  
}
