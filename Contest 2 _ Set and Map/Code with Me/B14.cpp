#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int F[n] = {0};
    set<int> se;
    for(int i=n-1; i>=0; i--)
    {
        se.insert(a[i]);
        F[i] = se.size();
    }
    int t; cin >> t;
    while(t--)
    {
        int l; cin >> l;
        cout << F[l] << endl;
    } 
}