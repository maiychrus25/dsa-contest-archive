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

//or
#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifndef MAIY
#include "D:\CNTT\Source\debug.h"
#else
#define debug(...) 166
#endif

const int mod = (int) 1e9 + 7;
const int N = (int) 1e6 + 5;

string binaryString(int n) {
  string bin = "";

  while (n) {
    bin += char ('0' + n % 2);
    n /= 2;
  }
  return bin;
}

int binPow(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % mod;
    a = (1LL * a * a) % mod;
    b >>= 1;
  }
  return ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifndef MAIY 
    freopen("in1.txt", "r", stdin); 
  #endif

  int n, k;
  cin >> n >> k;
  string bin = binaryString(k);

  int ans = 0;
  for (int i = 0; i < bin.length(); ++i) {
    if (bin[i] == '1') {
      ans += binPow(n, i);
      ans %= mod;
    }
  }

  cout << ans << '\n';

  return 0;
}
