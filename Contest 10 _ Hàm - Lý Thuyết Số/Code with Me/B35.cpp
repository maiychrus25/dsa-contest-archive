#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int d[10];

ll gcd(int a, int b)
{
    if(b==0) return a;
    return gcd(b, a%b);
}
 
ll lcm(int a, int b)
{
    return a / gcd(a, b)  * b;
}
 
int main()
{
    ll a, b; cin >> a >> b;
    cout << gcd(a, b) << " " << lcm(a, b) << endl;
}
