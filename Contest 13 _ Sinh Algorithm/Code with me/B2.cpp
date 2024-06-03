#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k, x[10005];

void sinh(){
    int i = k;
    while(i>=1 && x[i]==n-k+i) i--;
    if(i==0){
        for(int i=1; i<=k; i++){
            cout << i << " ";
        }
    }
    else{
        x[i]++;
        for(int j=i+1; j<=k; j++){
            x[j] = x[j-1] + 1;
        }
        for(int i=1; i<=k; i++){
            cout << x[i] << " ";
        }
    }
}

int main(){
    faster();
    cin >> n >> k;
    x[0] = 0;
    for(int i=1; i<=k; i++){
        cin >> x[i];
    }
    sinh();
    return 0;  
}