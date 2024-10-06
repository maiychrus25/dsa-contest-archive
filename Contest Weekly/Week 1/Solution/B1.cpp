// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define FOR(i, a, b) for(int i = a; i < b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
#define MAXN 10000001
const int MOD = 1e9 + 7;

ll binPow(ll a, ll b)
{
    if(b==0) return 1;
    ll tmp = binPow(a, b/2);
    if(b%2==0)
    {
        return (tmp%MOD) * (tmp%MOD) % MOD;
    }
    return (tmp%MOD) * (tmp%MOD) % MOD * (a%MOD) % MOD;
}

int main() 
{
    faster();
    int n; cin >> n;
    int a[n], b[n];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    ll res = 0;
    for(int i=0; i<n; i++)
    {
        res += binPow(a[i], b[i]);
        res%=MOD;
    }
    cout << res << endl;
    return 0;
}


// Author : NỊNH THANH KHƯƠNG