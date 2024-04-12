#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m; cin >> n >> m;
    int a[n], b[m];
    set<int> se, st, res;
    for(int &x : a)
    {
        cin >> x;
        se.insert(x);
    }
    for(int &x : b)
    {
        cin >> x;
        if(se.find(x)==se.end()) res.insert(x);
        st.insert(x);
    }
    for(int x : a)
    {
        if(st.find(x) == st.end()) res.insert(x);
    }
    for(int x : res) cout << x << " ";
}  