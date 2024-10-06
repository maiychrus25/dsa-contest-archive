#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    vector<int> v;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        v.push_back(x);
    }
    int t; cin >> t;
    while(t--)
    {
        int tt; cin >> tt;
        if(tt==1)
        {
            int idx, x; cin >> idx >> x;
            if(idx>=0 && idx<v.size())
            {
                v.insert(v.begin()+idx, x);
            }
        }
        else 
        {
            int idx; cin >> idx;
            if(idx>=0 && idx<v.size())
            {
                v.erase(v.begin()+idx);
            }
        }
    }
    if(v.empty()) cout << "EMPTY" << endl;
    else 
    {
        for(vector<int>::iterator it=v.begin(); it!=v.end(); it++)
        {
            cout << *it << " ";
        }
    }
}