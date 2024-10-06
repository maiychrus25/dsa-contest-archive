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

int a[105][105];
ll F[100];

void init(){
    F[0] = 0; F[1] = 1;
    for(int i=2; i<=82; i++){
        F[i] = F[i-1] + F[i-2];
    }
}

int main(){
    faster();
    init();
    int n; cin >> n;
    int d = 0;
    // mat n+1/2 round de xay dung
    for(int round=1; round<=(n+1)/2; round++){
        // xay dung hang thu round
        for(int col=round; col<=n-round+1; col++){
            a[round][col] = d++;
        }
        // xay dung cot thu n-round+1
        for(int row=round+1; row<=n-round+1; row++){
            a[row][n-round+1] = d++;
        }
        // xay dung hang thu n-round
        for(int col=n-round; col>=round; col--){
            a[n-round+1][col] = d++;
        }
        // xay dung cot thu round
        for(int row=n-round; row>=round+1; row--){
            a[row][round] = d++;
        }
    }
    for(int row=1; row<=n; row++){
        for(int col=1; col<=n; col++){
            cout << F[a[row][col]] << " ";
        }
        cout << endl;
    }
    return 0;  
}