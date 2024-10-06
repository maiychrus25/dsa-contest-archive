#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k, x[1005], a[1005], final=1;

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

int main(){
    cin >> n >> k;
    int d=0;
    multiset<int> se;
    for(int i=1; i<=k; i++){
        cin >> a[i];
        x[i] = a[i];
        se.insert(a[i]);
    }
    sinh();
    for(int i=1; i<=k; i++){
        if(se.count(x[i])==0) d++;
    }
    if(final) cout << d << endl;
    else cout << k << endl;
    return 0;  
}