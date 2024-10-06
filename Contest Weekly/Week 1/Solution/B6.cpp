// Solution : CONTEST WEEK 1 by : Nịnh Thanh Khương

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    stack<int> st;
    for(int i=0; i<n; i++)
    {
        while(!st.empty() && a[st.top()]>=a[i])
            st.pop();
        if(st.empty()) cout << 0 << " ";
        else cout << st.top() + 1 << " ";
        st.push(i);
    }
}

// Author : NỊNH THANH KHƯƠNG