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
    return n > 1;
}

int main()
{
    long long n; cin >> n;
    int d=0;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(NgTo(i)) d++;
    }
    cout << d << endl;
}