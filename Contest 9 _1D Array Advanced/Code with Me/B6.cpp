#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int cmp(int a, int b){
    if(a % 2 == b % 2){
        if(a%2) return a > b;
        else return a < b;
    }
    return a % 2 == 1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n, cmp);
    for(int x : a) cout << x << " ";
    return 0;
} 