#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;
ll f[1000006];

void init(){
    f[0]=0;
    f[1]=0;
    f[2]=1;
    for(int i=3; i<1000006; i++){
        f[i] = ((i-1) * (f[i-1] + f[i-2])) % mod;
    }
}

int main()
{
    init();
    int n; cin >> n;
    cout << f[n] << endl;
    return 0;
}