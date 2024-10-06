#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    ll maxMilks = 0;
    sort(a, a + n, greater<int> ());
    for(int i=0; i<n; i++){
        if(a[i] - i>= 0) maxMilks += a[i] - i;
        else break;
    }
    cout << maxMilks << endl;
    return 0;
}