#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
int d[maxn];              

int main(){
    faster();          
    string s; cin >> s;
    int n = s.length();      
    for(char c : s) d[c]++;
    int maxChar = 0;
    for(int i=0; i<256; i++) if(d[i]) maxChar = max(maxChar, d[i]);
    if(n % 2 == 0){
        if(maxChar<=n-maxChar) cout << "YES\n";
        else cout << "NO\n";
    }                       
    else{
        if(maxChar<=n/2+1) cout << "YES\n";
        else cout << "NO\n";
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
int d[maxn];              

int main(){
    faster();          
    string s; cin >> s;
    int n = s.length();      
    for(char c : s) d[c]++;
    int maxChar = 0;
    for(int i=0; i<256; i++) if(d[i]) maxChar = max(maxChar, d[i]);
    if(maxChar<=(n-1)/2+1) cout << "YES\n";
    else cout << "NO\n"; 
    return 0;  
}