#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int d0=0;
    for(int x : a) 
    {
        if(x==0) d0++;
        else cout << x << " ";
    }
    while(d0--) cout << 0 << " ";
}