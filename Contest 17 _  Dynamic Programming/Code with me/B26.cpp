#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 1005

int F[maxn][maxn];                       

int main(){         
    faster();              
    string s; cin >> s;
    memset(F, 0, sizeof F);
    int n = s.length();
    s = "0" + s;
    int maxLen = 0;
    for(int len=1; len<=n; len++){
        for(int i=1; i+len-1<=n; i++){
            int j = i+len-1;
            if(len<=2) F[i][j] = (s[i] == s[j]);
            else F[i][j] = (s[i] == s[j] && F[i+1][j-1]);
            if(F[i][j]) maxLen = len;
        }
    }
    cout << maxLen;
    return 0;  
}          