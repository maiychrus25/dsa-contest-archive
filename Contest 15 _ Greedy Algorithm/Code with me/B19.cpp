#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
int d[5];

int minMoves(string s){
    int d=0;
    for(char c : s){
        if(c=='(') d++;
        else if(d>0) d--;
    }                        
    return d;
}

int main(){
    faster();
    string s; cin >> s;
    cout << minMoves(s) << endl;        
    return 0;  
}