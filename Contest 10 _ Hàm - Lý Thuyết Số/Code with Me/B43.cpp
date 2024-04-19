#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
ll C[1005][1005];

int main()
{
    for(int i=0; i<=1000; i++)
    {
        for(int j=0; j<=i; j++)
        {
            if(j==0||j==i)
            {
                C[i][j]=1;
            }
            else
            {
                C[i][j]=C[i-1][j-1] + C[i-1][j];
            }
        }
    }
    int n, k; cin >> n >> k;
    cout << C[n+k-1][n-1] << endl;
    return 0; 
}