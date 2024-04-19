#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int csnt(int n)
{
    while(n)
    {
        int tmp = n%10;
        if(tmp!=2 && tmp!=3 && tmp!=5 && tmp!=7) return 0;
        n/=10;
    }
    return 1;
}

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
    int a, b; cin >> a >> b;
    int d=0;
    for(int i=a; i<=b; i++)
    {
        if(csnt(i) && NgTo(i)) d++;
    }
    cout << d << endl;
    return 0;
}