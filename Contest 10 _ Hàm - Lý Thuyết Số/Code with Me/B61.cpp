#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
const int mod = 1e9 + 7;

int NgTo(int n)
{
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0) return 0;
    }
    return n > 1;
}

int main()
{
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        queue<ll> q;
        q.push(2); q.push(3); q.push(5); q.push(7);
        while(q.size() && q.front() <= n)
        {
            ll x = q.front();
            q.pop();
            cout << x << " ";
            for(int i=1; i<10; i+=2)
            {
                ll y = x * 10 + i;
                if(y>n) break;
                if(NgTo(y)) q.push(y);
            }
        }
        cout << endl;
    }
    return 0;
}