// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll C[MAXN];

int main() {
    int n;
    cin >> n;
    int flowers[n];
    for (int i = 0; i < n; ++i) {
        cin >> flowers[i];
        C[flowers[i]]++;
    }
    sort(flowers, flowers + n);
    int max_diff = flowers[n-1] - flowers[0];
    if(max_diff == 0)
    {
        cout << max_diff << endl;
        cout << 1ll * n * (n-1) / 2;
        return 0;   
    }
    int count_pairs = 0;
    for (int i = 0; i < n; ++i) {
        int diff = max_diff + flowers[i];
        auto it = upper_bound(flowers + i, flowers + n, diff);
        auto it1 = lower_bound(flowers + i, flowers + n, diff);
        if(*it1==diff) count_pairs += it-it1;
    }
    cout << max_diff << endl;
    cout << count_pairs << endl;
    return 0;
}

// Author : NỊNH THANH KHƯƠNG