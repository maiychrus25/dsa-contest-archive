#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15], final=1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[i] = i;
    }
}

void sinh(){
    int i=n-1;
    while(i>=1 && x[i] > x[i+1]) --i;
    if(i==0) final=0;
    else{
        int j=n;
        while(x[i]>x[j]) --j;
        swap(x[i], x[j]);
        reverse(x + i + 1, x + n + 1);
    }
}

bool check(){
    for(int i=2; i<=n; i++) if(abs(x[i]-x[i-1])==1) return 0;
    return 1;
}

int main() {
    faster();
    cin >> n;
    Creat();
    while(final){
        if(check()){
            for(int i=1; i<=n; i++) cout << x[i];
            cout << '\n';
        }
        sinh();
    }
    return 0;
}