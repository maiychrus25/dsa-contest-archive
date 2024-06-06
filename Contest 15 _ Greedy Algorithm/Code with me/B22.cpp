#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

bool solve(int n){
    set<int> se;
    for(int i=2; i<=sqrt(n); i++){
        if(n % i == 0){
            n /= i;
            se.insert(i);
            if(se.size()==2) break;
        }
    }
    if(n==1 || se.count(n) || se.size()<=1) return false;
    return true;
}

int main(){
    faster();           
    int n; cin >> n;
    if(solve(n)) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;  
}