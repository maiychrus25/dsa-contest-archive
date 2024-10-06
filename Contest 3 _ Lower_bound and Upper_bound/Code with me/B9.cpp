#include <bits/stdc++.h>
using namespace std;
const int mxN = 1e6;
const int MOD = 1e9 + 7;

int cmp(pair<int, int> a, pair<int, int> b)
{
    if(a.second != b.second) return a.second < b.second;
    else {
        return a.first > b.first;
    }
}

int main()
{
    int n; cin >> n;
    pair<int, int> A[n];
    for(pair<int, int> &x : A) cin >> x.first >> x.second;
    sort(A, A + n, cmp);
    for(pair<int, int> x : A) cout << x.first << " " << x.second << endl;
}
