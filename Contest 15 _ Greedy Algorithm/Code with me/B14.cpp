#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
int d[maxn];              

int main(){
    faster();                  
    int n, s, m; cin >> n >> s >> m;
    if(s * m > (s-s/7) * n) cout << -1 << endl;
    else{
        for(int i=1; i<=s-s/7; i++){
            if(n*i>=s*m){
                cout << i << endl;
                break;
            }    
        }
    }
    return 0;  
}
// cach 2
#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int main(){
    faster();    
    int n, s, m; cin >> n >> s >> m;
    int live = s * m;
    int dayMarket = s - s/7;
    int totalDayMarket = dayMarket * n;
    if(totalDayMarket<live) cout << -1;
    else{
        cout << (live + n - 1) / n << endl;
    }
    return 0;  
}