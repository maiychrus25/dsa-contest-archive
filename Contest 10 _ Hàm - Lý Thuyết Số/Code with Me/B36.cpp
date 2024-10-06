#include <bits/stdc++.h>
using namespace std;
const int mxn = (int) 1e7 + 1;
const int mod = 1e9 + 7;
using ll = long long;
int C[105][105];

void Ckn()
{
    for(int i=0; i<=100; i++)
    {
        for(int j=0; j<=i; j++)
        {
            if(i==0 || j==i) C[i][j]=1;
            else 
            {
                C[i][j] = C[i-1][j-1] + C[i-1][j];
                C[i][j] %= mod;
            }
        }
    }
}
 
int main()
{
    Ckn();
    int n; cin >> n;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<=i; j++)
        {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }
}