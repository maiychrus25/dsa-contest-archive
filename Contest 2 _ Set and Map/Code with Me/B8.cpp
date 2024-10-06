#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define se second
#define fi first

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    multiset<int> se(a, a + n);
    int q; cin >> q;
    while(q--)
    {
        int tt; cin >> tt;
        if(tt==1)
        {
            int x; cin >> x;
            se.insert(x);
        }
        else if(tt==2)
        {
            int x; cin >> x;
            if(se.count(x))
            {
                se.erase(x);
            }
        }
        else if(tt==3)
        {
            cout << *(se.begin()) << endl;
        }
        else 
        {
            cout << *(se.rbegin()) << endl;
        }
    }
}