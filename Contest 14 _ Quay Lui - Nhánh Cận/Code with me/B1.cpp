#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k, s, x[25];

int backTrack(int i, int st, int sum, int &cnt){
    if(i==k+1){
        if(sum==s) cnt++;
        return 0;
    }
    for(int j=st; j<=n; j++){
        if(sum + j <= s){
            backTrack(i+1, j+1, sum+j, cnt);
        }
    }
    return cnt;
}

int main(){
    faster(); 
    cin >> n >> k >> s;
    int cnt = 0;
    cout << backTrack(1, 1, 0, cnt) << endl;
    return 0;  
}