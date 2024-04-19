#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int check(int n)
{
    int m=n;
    int rev = 0, sum = 0, d = 0;
    while(n)
    {
        int tmp = n%10;
        rev = rev * 10 + tmp;
        sum += tmp;
        if(tmp==6) d=1;
        n/=10;
    }
    if(d==0) return 0;
    if(sum%10!=8) return 0;
    return rev == m;
}

int main() {
    int a, b; cin >> a >> b;
    for(int i=a; i<=b; i++)
    {
        if(check(i)) cout << i << " ";
    }
}