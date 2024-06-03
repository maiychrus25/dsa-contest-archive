#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[1005], final=1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[i] = 6;
    }
}

void sinh(){
    int i=n; 
    while(i>=1 && x[i]==8){
        x[i]=6; i--;
    }
    if(i==0) final=0;
    else x[i] = 8;
}

int main() {
    faster();
    int k; cin >> k;
    vector<string> v;
    for(n=1; v.size()<k; n++){
        Creat();
        final=1;
        while(final && v.size()<k){
            string tmp = "";
            for(int i=1; i<=n; i++) tmp += to_string(x[i]);
            for(int i=n; i>=1; i--) tmp += to_string(x[i]);
            v.push_back(tmp);
            sinh();
        }
    }
    for(string x : v) cout << x << " ";
    return 0;
}