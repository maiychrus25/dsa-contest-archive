#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k, x[20], final=1;

void Creat(){
    for(int i=1; i<=n; i++){
        if(i<=n-k) x[i]=0;
        else x[i]=1;
    }
}

void sinh(){
    int i=n;
    while(i>=1 && x[i]==1){
        x[i] = 0; i--;
    }
    if(i==0) final=0;
    else{
        x[i] = 1;
    }
}

int checkKBit1(){
    int d=0;
    for(int i=1; i<=n; i++){
        d+=x[i];
    }
    return d==k;
}

int checkKBit1LT(){
    string tmp = "";
    for(int i=1; i<=n; i++) tmp += to_string(x[i]);
    string s(k+1, '1');
    if(tmp.find(s)!=string::npos) return 0;
    s.pop_back();
    if(tmp.find(s)!=string::npos){
        tmp.erase(tmp.find(s), k);
        return tmp.find(s)==string::npos;
    }
    return 0;
}

int main(){
    faster(); 
    cin >> n >> k;
    Creat();
    vector<string> v;
    while(final){
        if(checkKBit1LT()){
            string tmp = "";
            for(int i=1; i<=n; i++) tmp += to_string(x[i]);
            v.push_back(tmp);
        }
        if(checkKBit1()){
            for(int i=1; i<=n; i++){
                cout << x[i];
            }
            cout << " ";
        }
        sinh();
    }
    cout << endl;
    for(string x : v) cout << x << " ";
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
    int d = 0;
    for(int x : v){
        d += x;
    }
    return d==k;
}

int check2(vector<int> v){
    string s="";
    for(int x : v) s += to_string(x);
    string tmp(k+1, '1');
    if(s.find(tmp)!=string::npos) return 0;
    tmp.pop_back();
    if(s.find(tmp)!=string::npos){
        s.erase(s.find(tmp), k);
        return s.find(tmp)==string::npos;
    }
    return 0;
}

int main(){
    faster();
    cin >> n >> k;
    vector<vector<int>> v;
    for(int i=0; i<(1 << n); i++){
        vector<int> tmp;
        for(int j=0; j<n; j++){
            if((i & (1 << j))!=0){
                tmp.emplace_back(1);
            } 
            else tmp.emplace_back(0);
        }
        reverse(tmp.begin(), tmp.end());
        v.emplace_back(tmp);
    }
    for(vector<int> it : v){
        if(check(it)){
            for(int x : it){
                cout << x;
            } 
            cout << " ";
        }
    }
    cout << endl;
    for(vector<int> it : v){
         if(check2(it)){
            for(int x : it){
                cout << x;
            }
            cout << " ";
        }
    }
    return 0;
}