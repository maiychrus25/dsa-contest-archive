#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[20], final = 1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[i] = 6;
    }
}

void sinh(){
    int i=n; 
    while(i>=1 && x[i]==8){
        x[i] = 6; --i;
    }
    if(i==0) final=0;
    else x[i] = 8;
}

int check(){
    if(x[n]==8 || x[1]==6) return 0;
    string tmp = "";
    for(int i=1; i<=n; i++) tmp += to_string(x[i]);
    if(tmp.find(string(2, '8'))!=string::npos || tmp.find(string(4, '6'))!=string::npos) return 0;
    return 1;
}

int main(){
    faster(); 
    cin >> n;
    Creat();
    while(final){
        if(check()){
            for(int i=1; i<=n; i++){
                cout << x[i];
            }
            cout << endl;
        }
        sinh();
    }
    return 0;  
}

// cach 2
#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
const int mod = 1e9 + 7;
using ll = long long;
#define maxn 10000005

int n, k, x[10005], a[10005], final=1, dem = 0;

int check(vector<int> v){
    if(v[0]!=1 || v.back()!=0) return 0;
    string s = "";
    for(int x : v) s += to_string(x);
    if(s.find("11")!=string::npos) return 0;
    if(s.find("0000")!=string::npos) return 0;
    return 1;
}

int main(){
    faster();
    cin >> n;
    vector<vector<int>> v;
    for(int i=0; i<(1 << n); i++){
        vector<int> tmp;
        for(int j=0; j<n; j++){
            if(i & (1 << j)){
                tmp.push_back(1);
            }
            else tmp.push_back(0);
        }
        reverse(tmp.begin(), tmp.end());
        if(check(tmp)){
            v.push_back(tmp);
        }
    }
    for(vector<int> it : v){
        for(int x : it){
            if(x==1) cout << 8;
            else cout << 6;
        }
        cout << endl;
    }
    return 0;
}