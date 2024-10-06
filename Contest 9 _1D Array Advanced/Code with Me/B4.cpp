#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<n; i++){
        int max_val = 0, min_val = 1e9;
        for(int j=0; j<n; j++){
            if(i!=j){
                max_val = max(max_val, abs(a[i]-a[j]));
                min_val = min(min_val, abs(a[i]-a[j]));
            }
        }
        cout << min_val << " " << max_val << endl;
    }
    return 0;
} 