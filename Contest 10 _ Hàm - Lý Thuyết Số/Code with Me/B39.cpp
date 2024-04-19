#include <bits/stdc++.h>
using namespace std;

long long sum(long long dau, long long cuoi, int gap) { 
    long long cnt=(cuoi - dau)/gap + 1;
    return (dau+cuoi)*cnt/2;
}

int main() {
    long long n;
    cin >> n;
    long long chanCuoi=n-n%2, leCuoi=n-(1-n%2);
    cout << sum(2, chanCuoi, 2) - sum(1, leCuoi, 2);
    return 0;
}

// cách 2
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;

int main() 
{
    ll n; cin >> n;
    int x = -1;
    ll ans = 0;
    if(n%2!=0) ans += (x * n / 2) - 1;
    else ans += n / 2;
    cout << ans << endl;
}