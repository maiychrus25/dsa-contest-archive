#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

bool cmp(pair<int, int> a, pair<int, int> b){
    return a.second < b.second;
}             

int main(){
    faster();             
    int n; cin >> n;
    pair<int, int> a[n];
    for(int i=0; i<n; i++) cin >> a[i].first >> a[i].second;
    sort(a, a + n, cmp);
    int ans = 1, tmp = a[0].second;
    for(int i=1; i<n; i++){
        if(a[i].first > tmp){
            ans++;
            tmp = a[i].second;
        }
    }
    cout << ans << endl;
    return 0;  
}