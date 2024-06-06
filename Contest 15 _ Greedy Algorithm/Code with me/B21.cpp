#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int main(){
    faster();           
    int a, b; cin >> a >> b;
    cout << min({a, b, (a + b) / 3});
    return 0;  
}