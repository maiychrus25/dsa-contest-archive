#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int NgTo(int n)
{
    for(int i=2; i<=sqrt(n); i++) 
    {
        if(n%i==0) return 0;
    }
    return 1;
}

int main() 
{
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        for(int i=2; i<=n/2; i++)
        {
            if(NgTo(i) && NgTo(n-i))
            {
                cout << i << " " << n-i << endl;
            }
        }
    }
    return 0;
}