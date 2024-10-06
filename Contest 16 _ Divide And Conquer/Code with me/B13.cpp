#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[95];                       

char findKthBinary(int n, ll k){
    if(n==1) return '0';
    if(n==2) return '1';
    if(k<=F[n-2]) return findKthBinary(n-2, k);
    else return findKthBinary(n-1, k-F[n-2]);
} 

int main(){        
    faster();
    F[0] = 0;
    F[1] = 1;
    for(int i=2; i<=92; i++) F[i] = F[i-1] + F[i-2];
    int n; ll k;
    cin >> n >> k;
    cout << findKthBinary(n, k);           
    return 0;  
}          
// ko khac
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[95];                       

char findKthBinary(int n, ll k){
    if(n==1) return '0';
    if(n==2) return '1';
    if(k<=F[n-2]) return findKthBinary(n-2, k);
    else return findKthBinary(n-1, k-F[n-2]);
} 

int main(){        
    faster();
    F[1] = 1;
    F[2] = 1;
    for(int i=3; i<=93; i++) F[i] = F[i-1] + F[i-2];
    int n; ll k;
    cin >> n >> k;
    cout << findKthBinary(n, k);           
    return 0;  
}          