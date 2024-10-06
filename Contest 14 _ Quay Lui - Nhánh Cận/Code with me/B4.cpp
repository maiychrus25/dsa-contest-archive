#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, s, x[20], a[20], flag=0;

void solve(int len){
    cout << "[";
    for(int u=1; u<=len-1; u++) cout << x[u] << " ";
    cout << x[len] << "]\n";
}

void backTrack(int i, int st, int sum){
    if(sum>s) return;
    for(int j=st; j<=n; j++){
        if(sum + a[j] <= s){
            x[i] = a[j];
            if(sum + a[j] == s){
                flag = 1; solve(i);
            }
            else backTrack(i+1, j+1, sum + a[j]);
        }
        else return;
    }
}

int main(){
    faster(); 
    cin >> n >> s;
    for(int i=1; i<=n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    backTrack(1, 1, 0);
    if(!flag) cout << "-1\n";
    return 0;  
}