#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
ll F[10000005];

void fibo()
{
    F[0]=0; F[1]=1;
    for(int i=2; i<=10000000; i++)
    {
        F[i] = (F[i-1]%mod) + (F[i-2]%mod) % mod;
        F[i]%=mod;
    }
}

int main()
{
    fibo();
    int n; cin >> n;
    cout << F[--n] << endl;
}