#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    for(int i=1; i<n; i++){
        if(a[i]==a[i-1]){
            if(i-(i-1)<=k){
                cout << "YES\n";
                return 0;
            }
        }
    }
    cout << "NO\n";
    return 0;
} 

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    multiset<int> se;
    for(int i=0; i<k; i++){
        if(se.find(a[i]) != se.end()){
            cout << "YES\n";
            return 0;
        }
        se.insert(a[i]);
    }
    for(int i=k; i<n; i++){
        se.insert(a[i]);
        se.erase(se.find(a[i-k]));
        if(se.find(a[i]) != se.end()){
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
    return 0;
} 