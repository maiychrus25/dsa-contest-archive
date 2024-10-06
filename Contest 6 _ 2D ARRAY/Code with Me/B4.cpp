#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define ll long long
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
const int maxn = 5 * 1e6 + 7;
const int MOD = 1e9 + 7;

int a[210][210];

int reversibleChecks(int n){
    int m = n, rev = 0;
    while(m){
       rev = rev * 10 + m % 10;
       m /= 10; 
    }
    return n == rev;
}

int main(){
    faster();
    int n; cin >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >>  a[i][j];
        }
    }
    int cnt = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            if(reversibleChecks(a[i][j])) cnt++;
        }
    }
    cout << cnt << endl;
    return 0;
}