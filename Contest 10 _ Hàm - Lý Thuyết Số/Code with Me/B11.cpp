#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int NgTo(int n)
{
    for(int i=2; i<=sqrt(n); i++) 
    {
        if(n%i==0) return i;
    }
    return n;
}

int main() 
{
    int n; cin >> n;
    for(int i=1; i<=n; i++)
    {
        cout << NgTo(i) << endl;
    }
    return 0;
}