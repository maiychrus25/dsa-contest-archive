#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

int check(int n, int x)
{
    int ans=0;
    if(x==1) return 1;
    for(int i=1; i<=sqrt(x); i++)
    {
        if(x%i==0)
        {
            if(x/i==i)
            {
                if(i<=n) ans++;
            }
            else 
            {
                if(i<=n && x/i<=n) ans+=2;
            }
        }
    }
    return ans;
}

int main()
{
    int n, x; cin >> n >> x;
    cout << check(n, x) << endl;
    return 0;
}