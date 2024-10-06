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
const int MOD = 1e9 + 7;

int n, m, a[55][55];

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

void loang(int i, int j){
    a[i][j]=0;
    for(int k=0; k<8; k++){
        int i1=i+dx[k], j1=j+dy[k];
        if(i1>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1]){
            loang(i1, j1);
        }
    }
}

int main(){
    faster();
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    int cnt=0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[i][j]){
                cnt++;
                loang(i, j);
            }
        }
    }
    cout << cnt << endl;
    return 0;  
}

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
using T = pair <int, int>;

int n, m;
int a[1005][1005];
int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, 0, -1, 1};
	
//
//void loang(int i, int j) {
//	a[i][j] = 0;
//	for (int k = 0; k < 4; ++k) {
//		int nx = i + dx[k];;
//		int ny = j + dy[k];
//		if (nx >= 0 && nx <= n - 1 && ny >= 0 && ny <= m - 1 && a[nx][ny]) {
//			loang(nx, ny);
//		}
//	}	
//}

int main() {
	cin >> n >> m;
	
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> a[i][j];
		}
	}
	
	function<void(int, int)> loang = [&] (int i, int j) {
		a[i][j] = 0;
		for (int k = 0; k < 8; ++k) {
			int nx = i + dx[k];;
			int ny = j + dy[k];
			if (nx >= 0 && nx <= n - 1 && ny >= 0 && ny <= m - 1 && a[nx][ny] == 1) {
				loang(nx, ny);
			}
		}
	};
	
	int ans = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j)	{
			if (a[i][j] == 1) {
				ans++;
				loang(i, j);
			}		
		}
	}
	cout << ans << "\n";
	
	return 0;
}
