#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int main() 
{
    int n, d; cin >> n >> d;
    vector<int> a(n);
    for(int &x : a) cin >> x;
    int ans = -1;
    int cnt=0;
    for(int x : a)
    {
        cnt += x == a[n-1];
    }
    if(a[0]==a[n-1])
    {
        if(cnt>=d) ans = d;
    }
    else
    {
        if(cnt>-d)
        {
            int cnt_a0 = 0;
            int need_cnt = d;
            for(int j=n-1; j>=0; j--)
            {
                need_cnt -= a[j] == a[n-1];
                if(a[j]==a[0] && need_cnt<=0) cnt_a0++;
            }
            if(cnt_a0>=d) ans = 2 * d;
        }
    }
    cout << ans << endl;
    return 0;
}