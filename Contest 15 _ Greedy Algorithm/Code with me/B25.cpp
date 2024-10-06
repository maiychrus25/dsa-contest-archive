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
    sort(a, a + n);
    int d=0, sum=0;
    for(int i=0; i<n; i++){
        if(a[i]>=sum){
            d++; sum += a[i];
        }
    }
    cout << d;
    return 0;  
}