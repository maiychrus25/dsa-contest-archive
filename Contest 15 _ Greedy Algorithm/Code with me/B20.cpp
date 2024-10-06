#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int main(){
    faster();
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    int d1=0, d2=0;
    for(int x : a){
        if(x%2) d1++;
        else d2++;
    }
    bool found=0;
    if(d2 % 2 == 0) found=1;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(abs(a[i]-a[j])==1) found=1;
        }
    }
    if(!found) cout << "NO";
    else cout << "YES";
    return 0;  
}