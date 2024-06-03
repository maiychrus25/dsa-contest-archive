#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[1005];

void sinh(){
    int i=n-1;
    while(i>=1 && x[i] > x[i+1]) i--;
    if(i==0){
        for(int j=1; j<=n; j++){
            cout << j << " ";
        }
    }
    else{
        int j=n;
        while(x[i] > x[j]) j--;
        swap(x[i], x[j]);
        reverse(x + i + 1, x + n + 1);
        for(int j=1; j<=n; j++){
            cout << x[j] << " ";
        }
    }
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    faster();
    cin >> n;
    x[0] = 0;
    for(int i=1; i<=n; i++){
        cin >> x[i];
    }
    sinh();
    return 0;  
}