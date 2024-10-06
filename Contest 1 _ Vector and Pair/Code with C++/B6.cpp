#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    vector<int> V;
    for(int i=0; i<n; i++)
    {
        int x; cin >> x;
        V.push_back(x);
    }
    cout << *min_element(V.begin(), V.end()) << endl;
    cout << *max_element(V.begin(), V.end()) << endl;
    cout << accumulate(V.begin(), V.end(), 0) << endl;
}