#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    vector<int> T(n, -1), G(n, -1), res(n, -1);
    stack<int> st;
    for(int i=0; i<n; i++){
        while(!st.empty() && a[i] > a[st.top()]){
            T[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()) st.pop();
    for(int i=0; i<n; i++){
        while(!st.empty() && a[i] < a[st.top()]){
            G[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    for(int i=0; i<n; i++){
        if(T[i] != -1 && G[T[i]] != -1){
            res[i] = a[G[T[i]]];
        }
    }
    for(int x : res) cout << x << " ";
    return 0;
} 