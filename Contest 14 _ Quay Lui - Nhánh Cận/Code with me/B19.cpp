#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int n, x[1005], visited[1005], X[1005];
vector<vector<int>> v;
vector<int> t;

void Try(int i, int s){
    if(s%2==1){
        v.push_back(t);
    }
    for(int j=i; j<n; j++){
        t.push_back(x[j]); 
        Try(j+1, s + x[j]);
        t.pop_back();
    }
}

int main() {
    faster();
    cin >> n;
    for (int i = 0; i < n; i++) cin >> x[i];
    Try(0, 0);
    if(v.empty()) cout << "NOT FOUND" << endl;
    else{
        sort(v.begin(), v.end());
        for(vector<int> x : v){
            for(int k : x) cout << k << " ";
            cout << endl;
        }
    }
    return 0;
}