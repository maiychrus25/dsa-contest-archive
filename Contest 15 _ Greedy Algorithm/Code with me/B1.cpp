#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int money[] = {1000, 500, 200, 100, 50, 20, 10, 5, 2, 1};

int main(){
    faster();
    int n; cin >> n;
    int cnt = 0, idx=0;
    while(n){
        cnt += n/money[idx];
        n %= money[idx]; 
        idx++;
    }
    cout << cnt << endl;
    return 0;  
}