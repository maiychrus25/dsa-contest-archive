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
    int n; cin >> n;
    set<int> se;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        se.insert(x);
    }
    cout << se.size() << endl;
    return 0;
}

// Autor : Nịnh Thanh Khương