#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int primeChecks(int n){
    for(int i=2; i<=sqrt(n); i++) if(n%i==0) return 0;
    return n>1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; 
    vector<int> a;
    map<int, int> d;
    while(cin >> n){
        if(primeChecks(n)){
            d[n]++;
            a.push_back(n);
        }
    }
    for(int i=0; i<a.size(); i++){
        if(d[a[i]]){
            cout << a[i] << " " << d[a[i]] << endl;
            d[a[i]] = 0;
        }
    }
    return 0;
} 