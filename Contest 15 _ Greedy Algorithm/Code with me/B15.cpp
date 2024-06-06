#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256

int main(){
    faster();
    int s, d; cin >> s >> d;
    if(s > 9 * d || (s==0 && d>1)) cout << -1;
    else{   
        int x[d] = {0};
        int t=1;
        s-=1;
        for(int i=d-1; i>=1; i--){
            if(s>=10){
                x[i] = 9;
                s -= 9;
            }
            else{
                x[i] = s;
                s = 0;
            }
        }
        x[0] = t;
        for(int i=0; i<d; i++) cout << x[i];
    }
    return 0;  
}
