#include <bits/stdc++.h>
using namespace std;

long long factorial(int n){
    if(n==0 || n==1) return 1;
    return n * factorial(n-1);
}

int main(){
    int n; cin >> n;
    int a[20];
    long long res = factorial(n), tmp=1;
    for(int i=0; i<4; i++){
        cin >> a[i];
        tmp *= factorial(a[i]);
    }
    cout << res / tmp << endl;
}