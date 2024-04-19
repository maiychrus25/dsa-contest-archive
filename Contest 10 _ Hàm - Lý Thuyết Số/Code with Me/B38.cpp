#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int C[105][105];

int nt(int n)
{
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0) return 0;
    }
    return n > 1;
}

int degree(int n, int p)
{
    int ans=0;
    for(int i=p; i<=n; i+=p)
    {
        int tmp=i;
        while(tmp%p==0)
        {
            ans++;
            tmp/=p;
        }
    }
    return ans;
} 

ll CountGT(int n)
{
    ll res = 1;
    for(int i=1; i<=n; i++)
    {
        if(nt(i))
        {
            res *= (degree(n, i)+1);
            res%=mod;
        }
    }
    return res;
}
 
int main()
{
    int n; cin >> n;
    cout << CountGT(n) << endl;
}