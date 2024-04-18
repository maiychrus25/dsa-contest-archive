#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int main() {
    faster();
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int leftMin[n];
    leftMin[0] = a[0];
    for(int i=1; i<n; i++){
        leftMin[i] = min(leftMin[i-1], a[i]);
    }
    int rightMax[n];
    rightMax[n-1] = a[n-1];
    for(int i=n-2; i>=1; i--){
        rightMax[i] = max(rightMax[i+1], a[i]);
    }
    for(int i=1; i<n-1; i++){
        if(leftMin[i-1] < a[i] && rightMax[i+1] > a[i]){
            cout << "28tech" << endl;
            return 0;
        }
    }
    cout << "29tech" << endl;
    return 0;
}