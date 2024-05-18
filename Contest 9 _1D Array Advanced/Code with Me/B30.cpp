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
    int sum = 0;
    vector<int> v;
    for(int i=0; i<n; i++){
        sum += a[i];
        auto it = find(v.begin(), v.end(), sum);
        if(sum==0 || it!=v.end()){
            cout << 1 << endl;
            return 0;
        }
        v.push_back(sum);
    }
    cout << -1 << endl;
    return 0;
} 