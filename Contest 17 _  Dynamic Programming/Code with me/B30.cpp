#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 1000001
                   
int F[maxn];

int main(){         
    faster();             
    int n; cin >> n;
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        F[i] = mod;
        string s = to_string(i);
        for(char c : s){
            F[i] = min(F[i], F[i-(c-'0')] + 1);
        }
    }
    cout << F[n];
    return 0;  
}          