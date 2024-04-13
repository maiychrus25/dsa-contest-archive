#include <bits/stdc++.h>
using namespace std;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using ll = long long;

int main() 
{
    int n; cin >> n;
    vector<int> a(n);
    for(int &x : a) cin >> x;
    int l=0, r=n-1;
    while(l+1<n && a[l+1] >= a[l]) l++;
    while(r-1>=l && a[r] >= a[r-1]) r--;
    string ans = "YES";
    for(int i=l; i<r; i++)
    {
        if(a[i]<a[i+1])
        {
            ans = "NO";
            break;
        }
    }
    if(l-1>=0 && a[r]<a[l-1]) ans = "NO";
    if(r+1<n && a[l]>a[r+1]) ans = "NO";
    cout << ans << endl;
    return 0;
}