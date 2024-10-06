#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;

int pt(int n, int k)
{
    int d=0;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            while(n%i==0)
            {
                d++;
                n/=i;
                if(d==k) return i;
            }
        }
    }
    if(n>1 && d==k-1) return n;
    return -1;
}

int main()
{
    int n, k; cin >> n >> k;
    cout << pt(n, k) << endl;
}