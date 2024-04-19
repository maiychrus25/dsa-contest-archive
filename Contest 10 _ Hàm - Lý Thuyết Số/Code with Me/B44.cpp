#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;
    cin >> n;
    for(int i=0; i*111<=n; i++) {
        if((n-i*111) % 11 ==0) {
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}