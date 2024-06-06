#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int main(){
    faster();   
    ll a, b; cin >> a >> b;
    while(true){
        if(b % a == 0){
            cout << 1 << '/' << b/a << endl;
            break;    
        }
        ll x = b / a + 1;
        cout << 1 << '/' << x << " + ";
        a = a * x - b;
        b = b * x;
    }
    return 0;  
}