#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

ll pow2[50];

int main()
{
    pow2[0]=1;
    for(int i=1; i<50; i++)
    {
        pow2[i]=pow2[i-1] * 2;
    }
    int n, x; cin >> n >> x;
    if(x>=50) cout << n << endl;
    else cout << n % pow2[x] << endl;
    return 0;
}