#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

bool isSortedCheck(int a[], int b[], int n){
    for(int i=0; i<n; i++){
        if(a[i] != b[i] && a[n-i-1]!=b[i]) return false;
    }
    return true;
}

int main(){
    faster();
    int n; cin >> n;
    int a[n], b[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b, b + n);
    if(isSortedCheck(a, b, n)) cout << "YES\n";
    else cout << "NO\n";
    return 0;  
}

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
             
int main(){
    faster();   
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];    
    int l=0, r=n-1;
    while(l<r){
        if(a[l]>a[r]) swap(a[l], a[r]);
        l++; r--;
    }
    if(is_sorted(a, a + n)) cout << "YES\n";
    else cout << "NO\n";
    return 0;  
}