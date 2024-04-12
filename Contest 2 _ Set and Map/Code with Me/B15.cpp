#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    multiset<int> se;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        se.insert(x);
    }
    int t; cin >> t;
    while(t--)
    {
        int tt, x; cin >> tt >> x;
        if(tt==1)
        {
            se.insert(x);
        }
        else if(tt==2)
        {
            multiset<int>::iterator it=find(se.begin(), se.end(), x);
            if(it!=se.end()) se.erase(it);
        }
        else if(tt==3)
        {
            multiset<int>::iterator it = lower_bound(se.begin(), se.end(), x);
            if(it!=se.end()) cout << *it << endl;
            else cout << -1 << endl;
        }
        else
        {
            multiset<int>::iterator it = upper_bound(se.begin(), se.end(), x);
            if(it!=se.begin()) cout << *(--it) << endl;
            else cout << -1 << endl;
        }
    } 
}  