#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int d[1000001];

int main()
{
    int n; cin >> n;
    for(int i=1; i<=n; i++)
    {
        ll ans=i*i, res=ans*(ans-1)/2;
        if(i>2)
        {
            res -= 4 * (i-1) * (i-2);
        }
        cout << res << endl;
    }
    return 0; 
}