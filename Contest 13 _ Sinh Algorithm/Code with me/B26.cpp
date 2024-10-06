#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

char c;
int n, x[25], final=1;

void Creat(){
    for(int i=1; i<=n; i++){
        x[i]=i;
    }
}

void sinh(){
    int i=n-1;
    while(i>=1 && x[i] > x[i+1]) --i;
    if(i==0) final=0;
    else{
        int j=n;
        while(x[i] > x[j]) --j;
        swap(x[i], x[j]);
        reverse(x + i + 1, x + n + 1);
    }
}

bool checkNguyenAm(char c){
    return c=='A' || c=='E';
}

bool check(string s){
    s = "0" + s;
    for(int i=2; i<=n-1; i++){
        if(checkNguyenAm(s[i]) && !checkNguyenAm(s[i-1]) && !checkNguyenAm(s[i+1])) return 0;
    }
    return 1;
}

int main() {
    faster();
    cin >> c;
    n = c-'A'+1;
    Creat();
    while(final){
        string tmp = "";
        for(int i=1; i<=n; i++) tmp += char(x[i]+'A'-1);
        if(check(tmp)) cout << tmp << endl;
        sinh();
    }
    return 0;
}