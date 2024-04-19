#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

string binaryString(int k ) { // chuyen k thanh xau nhi phan
    string res="";
    while(k) {
        res=res+char('0'+k%2);
        k/=2;
    }
    return res;
}

const int mod=1e9+7;

long long powMod(long long a, long long b) {
    a%=mod;
    long long res=1;
    while(b) {
        if(b%2) res = (res*a)%mod;
        a = (a*a)%mod;
        b/=2;
    }
    return res;
}

int main() {
    int n, k;
    cin >> n >> k;
    string s = binaryString(k);
    // cout << s;
    long long res=0;
    for(int i=0; i<s.size(); i++) {
        if(s[i] == '1') {
            res += powMod(n, i); // neu bit thu i = 1, => res += n^i
            res%=mod;
        }
    }
    cout << res;
    return 0;
}