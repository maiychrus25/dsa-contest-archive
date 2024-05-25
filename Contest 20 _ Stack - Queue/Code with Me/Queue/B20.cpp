#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int n, m;
int a[505][505], d[505];

void inp(){
    cin >> n >> m;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> a[i][j];
        }
    }
}

void small_left(int a[], int m, int L[]){
    stack<int> st;
    for(int i=m-1; i>=0; i--){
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

void small_right(int a[], int m, int R[]){
    stack<int> st;
    for(int i=0; i<m; i++){
        while(!st.empty() && a[i] < a[st.top()]){
            R[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()){
        R[st.top()] = m;
        st.pop();
    }
}

int xuly(int h[], int m){
    int L[m], R[m];
    small_left(h, m, L);
    small_right(h, m, R);
    int ans = 0;
    for(int i=0; i<m; i++){
        int w = R[i] - L[i] - 1;
        ans = max(ans, w * h[i]);
    }
    return ans;
}

void solve(){
    int ans = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(a[i][j]==1) d[j]++;
            else d[j] = 0;
        }
        ans = max(ans, xuly(d, m));
    }
    cout << ans << endl;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    memset(d, 0, sizeof d);
    inp();
    solve();
    return 0;
} 