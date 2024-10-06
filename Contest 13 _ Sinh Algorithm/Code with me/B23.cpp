#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[20], a[20], final=1;

void Creat(){
    for(int i=n; i>=1; i--){
        x[n-i+1] = i;
    }
}

void sinh(){
    int i=n-1;
    while(i>=1 && x[i] < x[i+1]) --i;
    if(i==0) final=0;
    else{
        int j=n;
        while(x[i]<x[j]) j--;
        swap(x[i], x[j]);
        reverse(x + i + 1, x + n + 1);
    }
}

int main() {
    faster();
    int m; cin >> m;
    set<int> se;
    for(int i=0; i<m; i++){
        int x; cin >> x;
        se.insert(x);
    }
    n=1;
    for(int x : se) a[n++]=x;
    --n;
    Creat();
    while(final){
        for(int i=1; i<=n; i++){
            cout << a[x[i]] << " ";
        }
        cout << '\n';
        sinh();
    }
    return 0;
}