#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

void smaller_left(int a[], int n, int L[]){
    stack<int> st;
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && a[i] < a[st.top()]){
            L[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()){
        L[st.top()] = -1;
        st.pop();
    }
}

void smaller_right(int a[], int n, int R[]){
    stack<int> st;
    for(int i=0; i<n; i++){
        while(!st.empty() && a[i] < a[st.top()]){
            R[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()){
        R[st.top()] = n;
        st.pop();
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n], L[n], R[n];
    for(int &x : a) cin >> x;
    smaller_left(a, n, L);
    smaller_right(a, n, R);
    ll ans = 0;
    for(int i=0; i<n; i++){
        int w = R[i] - L[i] - 1;
        ll s = 1ll * a[i] * w;
        ans = max(ans, s);
    }
    cout << ans << endl;
    return 0;
} 