// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; ++i) 
    {
        cin >> a[i];
    }
    sort(a, a + n);
    int mid = a[n/2];
    ll res = 0;
    for(int i=0; i<n; ++i) 
    {
        res += abs(a[i] - mid);
    }
    cout << res << endl;
    return 0;
}

// Author : NỊNH THANH KHƯƠNG