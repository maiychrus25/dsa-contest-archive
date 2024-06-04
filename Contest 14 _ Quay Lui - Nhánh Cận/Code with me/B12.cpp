#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, a[25];

int Try(int i, int t, int s){
    if(t > s) return 0;
    if(t == s) return 1;
    for(int j=i; j<=n; j++){
        if(Try(j+1, t + a[j], s)) return 1;
    }
    return 0;
}

int main(){
    cin >> n;
    for(int i=1; i<=n; i++) cin >> a[i];
    int sum = accumulate(a + 1, a + n + 1, 0);
    if(sum % 2 == 0){
        int s = sum / 2;
        cout << Try(1, 0, s) << endl;
    }
    else cout << 0 << endl;
    return 0;  
}