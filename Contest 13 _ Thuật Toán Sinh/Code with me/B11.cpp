#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, cnt=0, final=1, x[25];

void Creat(){
    cnt++;
    x[cnt]=n;
}

void sinh(){
    int i=cnt;
    while(i>=1 && x[i]==1) --i;
    if(i==0) final=0;
    else{
        x[i]--;
        int d=cnt - i + 1;
        int q=d / x[i];
        int r=d % x[i];
        cnt = i;
        for(int j=1; j<=q; j++){
            cnt++;
            x[cnt] = x[i];
        }
        if(r){
            cnt++;
            x[cnt] = r;
        }
    }
}

int main(){
    faster(); 
    cin >> n;
    Creat();
    vector<string> v;
    while(final){
        string tmp = "";
        for(int i=1; i<=cnt; i++){
            tmp += to_string(x[i]) + "+";
        }
        tmp.pop_back();
        v.push_back(tmp);
        sinh();
    }
    cout << v.size() << endl;
    for(string x : v){
        cout << x << endl;
    }
    return 0;  
}