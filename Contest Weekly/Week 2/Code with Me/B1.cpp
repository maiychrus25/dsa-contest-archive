#include <bits/stdc++.h>
using namespace std;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int main() 
{
    int n; cin >> n;
    int a[n];
    map<int, int> mp;
    for(int &x : a){
        cin >> x;
        mp[x]++;
    }
    int ans = 0;
    for(int x : a){
        int min_1 = min(mp[x], (int)mp.size()-1);
        int min_2 = min(mp[x]-1, (int)mp.size());
        ans = max(ans, 2 * max(min_1, min_2));
    }
    cout << ans << endl;
    return 0;
}