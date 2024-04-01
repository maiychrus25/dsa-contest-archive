// [Set Map]. Bài 1. Phần tử phân biệt

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second

int main()
{
	#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    vector<int> v;
    int t; cin >> t;
    while(t--)
    {
        int tt; cin >> tt;
        if(tt==1)
        {
            int x; cin >> x;
            v.push_back(x);
        }
        else if(tt==2)
        {
            if(!v.empty()) v.pop_back();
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
    return 0;
}

// Autor : Nịnh Thanh Khương