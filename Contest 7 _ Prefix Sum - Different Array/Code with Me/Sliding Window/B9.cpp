#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    int cntTree = 0;
    for(int &x : a){
        cin >> x;
        cntTree += x;
    }
    int maxWindowTree = 0, curCntTree = 0;
    for(int i=0; i<k; i++){
        curCntTree+=a[i];
    }
    if(curCntTree == k){
            cout << 0 << endl;
            return 0;
        }
    maxWindowTree = curCntTree;
    for(int i=k; i<n; i++){
        curCntTree = curCntTree + a[i] - a[i-k];
        if(curCntTree == k){
            cout << 0 << endl;
            return 0;
        }
        maxWindowTree = max(maxWindowTree, curCntTree);
    }
    if(cntTree >= k) cout << k - maxWindowTree << endl;
    else cout << -1 << endl;
    return 0;
} 