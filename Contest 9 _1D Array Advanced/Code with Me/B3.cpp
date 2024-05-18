#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int d25 = 0, d50 = 0;
    for(int i=0; i<n; i++){
        if(a[i]==25){
            d25++;
        }
        else if(a[i]==50 && d25 > 0){
            d25--; d50++;
        }
        else if(a[i]==100 && d50 >= 1 && d25 >= 1){
            d25--; d50--;
        }
        else if(a[i]==100 && d25 >= 3){
            d25-=3;
        }
        else{
            cout << "NO" << endl; return 0;
        }
    }
    cout << "YES" << endl;
    return 0;
} 