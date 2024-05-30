#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define ll long long
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
const int maxn = 5 * 1e6 + 7;

int n, a[105][105], F[105][105];

int main(){
    faster();
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            F[i][j] = F[i][j-1] + F[i-1][j] - F[i-1][j-1] + a[i][j]; 
        }
    }
    int ans = 0;
    for(int i=3; i<=n; i++){
        for(int j=3; j<=n; j++){
            int sum = F[i][j] - F[i-3][j] - F[i][j-3] + F[i-3][j-3];
            ans = max(ans, sum);
        }
    }
    cout << ans << endl;
    return 0;  
}

// cach 2
#include <bits/stdc++.h>
using namespace std;
int n, a[105][105];
int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

int main()
{
    cin >> n;
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            cin >> a[i][j];
        }
    }
    long long res = -1e9;
    for(int i=2; i<=n-1; i++)
    {
        for(int j=2; j<=n-1; j++)
        {
            long long sum = a[i][j];
            for(int k=0; k<8; k++)
            {
                int i1=i+dx[k], j1=j+dy[k]; 
                if(i1>=1 && i1<=n && j>=1 && j1<=n)
                {
                    sum += a[i1][j1];
                }
            }
            res = max(res, sum);
        }
    }
    cout << res << endl;
}