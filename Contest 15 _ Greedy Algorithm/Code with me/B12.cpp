#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int d[maxn];

int main(){
    faster();               
    int n; cin >> n;
    int d4=-1, d7=-1;
    for(d7=n/7; d7>=0; d7--){
        if((n-d7*7)%4==0){
            d4 = (n-d7*7)/4; 
            break;
        }
    }
    if(d4!=-1){
        for(int i=0; i<d4; i++) cout << 4;
        for(int i=0; i<d7; i++) cout << 7;
    }
    else cout << -1;
    return 0;  
}

// cachh 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n; cin >> n;
    int d4=0, d7=0;
    int res = 1e9, ans = 1e9;
    for(int i=n; i>=0; i--){
        if(n >= 4 * i && (n - 4 * i) % 7 == 0){
            d4 = i;
            d7 = (n-4 * i) / 7;
            if(res + ans > d4 + d7){
                res = d4;
                ans = d7;
            }
            else if(res + ans == d4 + d7){
                if(res>d4){
                    res = d4; ans = d7;
                }
            }
        }
    }
    if(4 * res + 7 * ans == n){
        for(int i=0; i<res; i++) cout << 4;
        for(int i=0; i<ans; i++) cout << 7;
    }
    else cout << -1;
    return 0;
}