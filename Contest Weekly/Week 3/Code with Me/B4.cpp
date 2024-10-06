#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
    faster();
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int ans = 0, min_val = a[0];
    for(int i=1; i<n; i++){
        if(a[i]<a[i-1]){
            ans += a[i-1] - min_val;
            min_val = a[i];
        }
    }
    ans += a[n-1] - min_val;
    cout << ans << endl;
    return 0;
}

// cách 2
#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
    faster();
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int ans = 0, min_val = a[0];
    for(int i=0; i<n; i++){
        if(a[i]>min_val){
            ans += a[i] - min_val;
        }
        min_val = a[i];
    }   
    cout << ans << endl;
    return 0;
}