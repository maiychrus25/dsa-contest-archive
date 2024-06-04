#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[25], a[25];

vector<string> v;

void Try(int i, int st){
    for(int j=st; j<=n; j++){
        if(a[j] > x[i-1]){
            x[i] = a[j];
            if(i>=2){
                string tmp = "";
                for(int u=1; u<=i; u++) tmp += to_string(x[u]) + " ";
                tmp.pop_back();
                v.push_back(tmp);
            }
            Try(i+1, j+1);
        }
    }
}

int main(){
    faster();
    cin >> n;
    for(int i=1; i<=n; i++) cin >> a[i];
    x[0] = -1;
    Try(1, 1);
    sort(v.begin(), v.end());
    for(string s : v){
        cout << s << endl;
    }
    return 0;  
}