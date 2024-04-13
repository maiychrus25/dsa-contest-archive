#include <bits/stdc++.h>
using namespace std;

#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int main() 
{
    int n, k;
    string s; cin >> n >> k >> s;
    int firstBit1 = 0, lastBit1 = n-1;
    while(firstBit1<n && s[firstBit1]!='1') firstBit1++;
    while(lastBit1 >= 0 && s[lastBit1]!='1') lastBit1--;
    vector<pair<int, int>> v;
    int l=firstBit1+1;
    while(l<n && s[l]!='0') l++;
    int r = l + 1;
    while(l<=r && r < lastBit1)
    {
        if(s[r]!='0')
        {
            v.push_back({l, r-1});
            r++; l=r;
        }
        else
        {
            r++;
        }
    }
    if(l<n && s[l]=='0')
    {
        v.push_back({l, r-1});
    }
    sort(v.begin(), v.end(), [](pair<int, int> x, pair<int, int> y) -> bool
    {
        return x.second - x.first < y.second - y.first;
    });
    for(pair<int, int> x : v)
    {
        if(k>=x.second - x.first + 1)
        {
            k -= x.second - x.first + 1;
            for(int i=x.first; i<=x.second; i++)
            {
                s[i] = '1';
            }
        }
    }
    int ans = s[0] == '1';
    int cntBit0 = s[0] == '0';
    for(int i=1; i<n; i++)
    {
        if(s[i]=='0')
        {
            cntBit0++;
            continue;
        }
        ans++;
        if(s[i-1]=='1') ans++;
    }
    if(cntBit0==n)
    {
        cout << max(2 * k - 1, 0) << endl;
    }
    else cout << ans + min(k, cntBit0) * 2 << endl;
    return 0;
}