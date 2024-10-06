#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    int i=0, j=0;
    while(i<n && j<m){
        if(a[i] <= b[j]){
            cout << "b" << i+1 << " ";
            i++;
        }
        else{
            cout << "c" << j+1 << " ";
            j++;
        }
    }
    while(i<n){
        cout << "b" << i+1 <<  " "; i++;
    }
    while(j<m){
        cout << "c" << j+1 << " "; j++;
    }
    return 0;
}