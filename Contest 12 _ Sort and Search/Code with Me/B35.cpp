#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    map<int, int> mp;
    for(int i=0; i<n; i++){
        int x, y; cin >> x >> y;
        mp[x] = 1;
        mp[y] = -1;
    }
    int maxPerson = 0, tmp = 0;
    for(auto it : mp){
        tmp += it.second;
        maxPerson = max(maxPerson, tmp);
    }
    cout << maxPerson << endl;
    return 0;
}

// or
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;


int main() 
{
    int t; cin >> t;
    int a[t], b[t];
    for(int i=0; i<t; i++)
    {
        int s1, s2; cin >> s1 >> s2;
        a[i] = s1;
        b[i] = s2;
    }
    sort(a, a + t); sort(b, b + t);
    int cnt = 0, ans = -1e9;
    int i=0, j=0;
    while(i<t && j<t)
    {
        if(a[i] < b[j])
        {
            cnt++;
            i++;
        }
        else 
        {
            cnt--;
            j++;
        }
        ans = max(ans, cnt);
    }
    cout << ans << endl;
}