#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k, x[15], a[15], final=1;

void Creat(){
    for(int i=1; i<=k; i++) x[i] = i;
}

void sinh(){
    int i=k;
    while(i>=1 && x[i]==n-k+i) --i;
    if(i==0) final=0;
    else{
        x[i]++;
        for(int j=i+1; j<=k; j++){
            x[j] = x[j-1] + 1;
        }
    }
}

int check(){
    for(int i=1; i<=k; i++) if(x[i]!=a[i]) return 0;
    return 1;
}

int main(){
    faster(); 
    cin >> n >> k;
    for(int i=1; i<=k; i++) cin >> a[i];
    Creat();
    int d=0, d1=0;
    while(final){
        d++;
        if(check()){
            d1=d;
        }
        sinh();
    }
    cout << d-d1+1 << endl;
    return 0;  
}