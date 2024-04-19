#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;
int prime[10000005];

void seive()
{
    for(int i=0; i<=10000000; i++)
    {
        prime[i]=1;
    }
    prime[0]=prime[1]=0;
    for(int i=2; i<=sqrt(10000000); i++)
    {
        if(prime[i])
        {
            for(int j=i*i; j<=10000000; j+=i)
            {
                prime[j]=0;
            }
        }
    }
}

int main() 
{
    seive();
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        if(prime[n]) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}