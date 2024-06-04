#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[25], col[25], rev[25], xuoi[25];

int backTrack(int i){
    if(i == n+1) return 1;
    int d = 0;
    for(int j=1; j<=n; j++){
        if(!col[j] && !rev[i-j+n] && !xuoi[i+j-1]){
            x[i] = j;
            col[j] = 1; rev[i-j+n] = 1; xuoi[i+j-1] = 1;
            d += backTrack(i+1);
            col[j] = 0; rev[i-j+n] = 0; xuoi[i+j-1] = 0;
        }
    }
    return d;
}

int main(){
    faster(); 
    cin >> n;
    cout << backTrack(1) << endl;
    return 0;  
}