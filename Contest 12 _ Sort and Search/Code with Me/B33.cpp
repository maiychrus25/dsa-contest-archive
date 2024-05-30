#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, x; cin >> n >> x;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    int cnt = 0;
    int i=0, j=n-1;
    while(i<=j){
        if(a[i]+a[j]<=x){
            cnt++; i++; j--;
        }
        else if(a[i]+a[j]>x){
            cnt++; j--;
        }
        else{
            cnt++; i++;
        }
    }
    cout << cnt << endl;
    return 0;
}