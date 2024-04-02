// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    vector<int> d(1000001, 0);
    int maxVal = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        d[x]++;
        maxVal = max(maxVal, x);
    }
    for (int i = maxVal; i >= 1; --i) {
        int cnt = 0;
        for (int j = i; j <= maxVal; j += i) {
            cnt += d[j];
            if (cnt >= 2) {
                cout << i << endl;
                return 0;
            }
        }
    }
    return 0;
}

// Author : NỊNH THANH KHƯƠNG