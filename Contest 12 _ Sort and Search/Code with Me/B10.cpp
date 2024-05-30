#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, x; cin >> n >> x;
    int a[n];
    for(int &x : a) cin >> x;
    int *it = lower_bound(a, a + n, x);
    int *it1 = upper_bound(a, a + n, x);
    // First Pos
    if(*it == x)  cout << (it-a) << endl;
    else cout << -1 << endl;
    // Last Pos
    it1--;
    if(*it1 == x) cout << (it1-a) << endl; 
    else cout << -1 << endl;
    // First Pos Greater equal
    if(it != (a+n)) cout << (it-a) << endl;
    else cout << -1 << endl;
    // Last Pos Greater
    it1++;
    if(it1 != (a + n)) cout << (it1-a) << endl;
    else cout << -1 << endl;
    cout << it1-it << endl;
    return 0;
}