#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[25], x1[25], final=1, ok=1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[i]=i;
    }
}

void init(){
    for(int i=1; i<=n; i++){
        x1[i]=1;
    }
}

void sinhHoanVi(){
    int i=n-1;
    while(i>=1 && x[i]>x[i+1]) --i;
    if(i==0) final=0;
    else{
        int j=n;
        while(x[i]>x[j]) --j;
        swap(x[i], x[j]);
        reverse(x + i + 1, x + n + 1);
    }
}

void sinhChinhHop(){
    int i=n;
    while(i>=1 && x1[i]==n) --i;
    if(i==0) ok=0;
    else{
        x1[i]++;
        for(int j=i+1; j<=n; j++) x1[j] = 1;
    }
}

int main() {
    faster();
    cin >> n;
    vector<string> v1, v2;
    Creat();
    while(final){
        string tmp = "";
        for(int i=1; i<=n; i++) tmp += char(x[i]+'A'-1);
        v1.push_back(tmp);
        sinhHoanVi();
    }
    init();
    while(ok){
        string tmp = "";
        for(int i=1; i<=n; i++) tmp += to_string(x1[i]);
        v2.push_back(tmp);
        sinhChinhHop();
    }
    for(string x : v1){
        for(string x1 : v2){
            cout << x + x1 << endl;
        }
    }
    return 0;
}