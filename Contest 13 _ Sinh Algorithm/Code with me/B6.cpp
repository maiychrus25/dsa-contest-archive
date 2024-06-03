#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15], final = 1;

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
        swap(x[j], x[i]);
        reverse(x + i + 1, x + n + 1);
    }
}


int main(){
    faster();  
    cin >> n;
    Creat();
    while(final){
        for(int i=1; i<=n; i++) cout << x[i];
        cout << endl;
        sinh();
    }
    return 0;  
}

// cach 2

int n, k, x[10005], final=1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[n-i+1] = i;
    }
}

int main(){
    faster();
    cin >> n;
    Creat();
    do{
        for(int i=1; i<=n; i++){
            cout << x[i];
        }
        cout << endl;
    } while(prev_permutation(x + 1, x + n + 1));
    return 0;
}