#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15], final = 1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[i] = 0;
    }
}

void sinh(){
    int i=n;
    while(i>=0 && x[i]){
        x[i--] = 0;
    }
    if(i==0) final = 0;
    else x[i] = 1;
}

int main(){
    faster();  
    cin >> n;
    Creat();
    while(final){
        for(int i=1; i<=n; i++){
            cout << char(66-x[i]);
        }
        cout << endl;
        sinh();
    }
    return 0;  
}