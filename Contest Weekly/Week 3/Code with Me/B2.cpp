#include <bits/stdc++.h>
using namespace std;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int main() 
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n, greater<int> ());
    ll ans = 0;
    for(int i=0; i<n; i++){
        int tmp = a[i];
        int l=i+1, r = n-1;
        while(l<r){
            if(a[l] + a[r] > tmp){
                ans+=r-l;
                l++;
            }
            else r--;
        }
    }
    cout << ans << endl;
    return 0;
}